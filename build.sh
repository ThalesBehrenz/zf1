#!/bin/bash
set -euo pipefail

rm -rf build

ZF1_STRICT_FLAGS="-Wall -Wextra -Werror -Wstrict-prototypes -Wmissing-prototypes -Wold-style-definition -Wshadow -Wundef -Wformat=2 -Wwrite-strings -Wnull-dereference -Wduplicated-cond -Wduplicated-branches -Wlogical-op -Wimplicit-fallthrough=3 -Wshift-overflow=2 -Wstringop-overflow=4 -Wpointer-arith -Walloc-zero -fstack-protector-strong -std=c99"

# In CI (z.B. PHP 8.5 Header) Shadow-Error optional entschärfen, falls gesetzt:
if [[ "${CI:-false}" == "true" ]]; then
    ZF1_STRICT_FLAGS="${ZF1_STRICT_FLAGS} -Wno-error=shadow"
fi

EXTRA_CFLAGS="${ZF1_STRICT_FLAGS}"
EXTRA_LDFLAGS=""
CONFIGURE_FLAGS="--enable-zf1"
RUN_PREFIX=""

if [[ "${COVERAGE:-0}" == "1" ]]; then
    EXTRA_CFLAGS="${EXTRA_CFLAGS} --coverage"
    EXTRA_LDFLAGS="--coverage"
    CONFIGURE_FLAGS="${CONFIGURE_FLAGS} --enable-zf1-debug"
elif [[ "${SANITIZE:-0}" == "1" ]]; then
    ASAN_LIB="$(gcc -print-file-name=libasan.so)"
    EXTRA_CFLAGS="${EXTRA_CFLAGS} -fsanitize=address,undefined -fno-omit-frame-pointer -O1 -g3"
    EXTRA_LDFLAGS="-fsanitize=address,undefined"
    CONFIGURE_FLAGS="${CONFIGURE_FLAGS} --enable-zf1-debug"
    RUN_PREFIX="env LD_PRELOAD=${ASAN_LIB} USE_ZEND_ALLOC=0 ZEND_DONT_UNLOAD_MODULES=1 ASAN_OPTIONS=detect_leaks=0"
elif [[ "${DEBUG:-0}" == "1" ]]; then
    CONFIGURE_FLAGS="${CONFIGURE_FLAGS} --enable-zf1-debug"
else
    EXTRA_CFLAGS="${EXTRA_CFLAGS} -Os -g0 -fvisibility=hidden -ffunction-sections -fdata-sections"
    EXTRA_LDFLAGS="-Wl,--gc-sections -Wl,-s"
fi

phpize

mkdir -p build
cd build

../configure ${CONFIGURE_FLAGS} CFLAGS="${EXTRA_CFLAGS}" LDFLAGS="${EXTRA_LDFLAGS}" CC="ccache gcc" CXX="ccache g++"
make -j"$(nproc)" EXTRA_CFLAGS="${EXTRA_CFLAGS}"

SYS_EXT_DIR="$(php-config --extension-dir)"
for ext in xml.so simplexml.so; do
    if [[ -f "${SYS_EXT_DIR}/${ext}" && ! -f "modules/${ext}" ]]; then
        cp "${SYS_EXT_DIR}/${ext}" "modules/${ext}"
    fi
done

TEST_EXIT=0
set -o pipefail
if [[ "${SANITIZE:-0}" == "1" ]]; then
    ${RUN_PREFIX} make test TEST_PHP_ARGS="-q -j$(nproc)" | tee ../test_output.txt || TEST_EXIT=$?
else
    make test TEST_PHP_ARGS="-m -q -j$(nproc)" | tee ../test_output.txt || TEST_EXIT=$?
fi

rm -f modules/xml.so modules/simplexml.so

cd ..

if [[ "${SANITIZE:-0}" != "1" && "${DEBUG:-0}" != "1" && "${COVERAGE:-0}" != "1" ]]; then
    strip --strip-unneeded build/modules/zf1.so
fi

ls -lh build/modules/zf1.so
${RUN_PREFIX} php -d extension=build/modules/zf1.so -m

exit ${TEST_EXIT}

