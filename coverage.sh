#!/bin/bash
set -e

if ! command -v lcov &> /dev/null; then
    echo "⚠️  lcov is not installed. Installing lcov..."
    sudo apt-get update && sudo apt-get install -y lcov
fi

echo "🚀 Starting Code Coverage pipeline..."

ROOT_DIR="$(cd "$(dirname "$0")" && pwd)"
cd "$ROOT_DIR"

# 1. Clean old build directory and recreate it
rm -rf build
mkdir -p build

# 2. Run a fresh phpize in the project root
phpize --clean >/dev/null 2>&1 || true
phpize

# 3. Configure and build out-of-tree in build/ with --coverage
cd build
echo "⚙️  Configuring extension with GCC coverage flags..."
../configure --enable-zf1 CFLAGS="-O0 -g --coverage" LDFLAGS="--coverage"
rm -f conftest*

echo "📦 Compiling extension..."
make -j"$(nproc)"

LCOV_IGNORE="source,gcov,negative,mismatch,inconsistent,corrupt,deprecated,unsupported,unused,empty"

# 4. Capture lcov baseline (explicitly exclude conftest.c)
echo "📊 Initializing lcov baseline..."
lcov --directory . --capture --initial --output-file coverage_base.info \
    --exclude '*/conftest.c' \
    --ignore-errors "$LCOV_IGNORE"

# 5. Run tests via 'make test' (automatically uses the writable run-tests.php in root)
echo "🧪 Running .phpt tests..."
NO_INTERACTION=1 make test TEST_PHP_ARGS="-q -j$(nproc)" \
    || echo "⚠️  Some tests failed, generating coverage report anyway..."

# 6. Collect current coverage data and merge with baseline
echo "📥 Collecting test coverage data..."
lcov --directory . --capture --output-file coverage_test.info \
    --exclude '*/conftest.c' \
    --ignore-errors "$LCOV_IGNORE"

echo "🔄 Merging tracefiles..."
lcov --add-tracefile coverage_base.info --add-tracefile coverage_test.info \
    --output-file coverage_total.info \
    --ignore-errors "$LCOV_IGNORE"

# 7. Filter out PHP core, system, and generated arginfo headers
echo "✂️  Cleaning report from PHP core and arginfo headers..."
lcov --remove coverage_total.info '/usr/*' '*/main/*' '*/Zend/*' '*/ext/*' '*_arginfo.h' \
    --output-file coverage_clean.info \
    --ignore-errors "$LCOV_IGNORE"

# 8. Generate HTML report
echo "🎨 Generating HTML report..."
genhtml -o coverage_html coverage_clean.info \
    --ignore-errors "$LCOV_IGNORE" \
    --filter missing

echo "--------------------------------------------------------"
echo "🎉 DONE! The HTML report is located at: build/coverage_html/index.html"
echo "--------------------------------------------------------"

if command -v xdg-open &> /dev/null; then
    xdg-open coverage_html/index.html &> /dev/null &
fi

