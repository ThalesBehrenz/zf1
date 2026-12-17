PHP_ARG_ENABLE([zf1],
  [whether to enable zf1 support],
  [AS_HELP_STRING([--enable-zf1],
    [Enable zf1 support])],
  [no])

PHP_ARG_ENABLE([zf1-debug],
  [whether to enable zf1 debug symbols],
  [AS_HELP_STRING([--enable-zf1-debug],
    [Enable debug build (-O0 -g3) for zf1])],
  [no],
  [no])

AS_VAR_IF([PHP_ZF1], [no],, [
  AC_DEFINE([HAVE_ZF1], 1, [Define to 1 if the PHP extension 'zf1' is available.])

  PHP_ADD_INCLUDE([$ext_srcdir])
  PHP_ADD_INCLUDE([$ext_srcdir/zend])

  ZF1_STRICT_FLAGS="-Wall -Wextra -Werror -Wstrict-prototypes -Wmissing-prototypes -Wold-style-definition -Wshadow -Wundef -Wformat=2 -Wwrite-strings -Wnull-dereference -Wduplicated-cond -Wlogical-op -std=c99"

  AS_VAR_IF([PHP_ZF1_DEBUG], [yes], [
    ZF1_BUILD_FLAGS="-O0 -g3"
  ], [
    ZF1_BUILD_FLAGS="-Os -g0"
    if test "$GCC" = "yes"; then
      ZF1_BUILD_FLAGS="$ZF1_BUILD_FLAGS -fvisibility=hidden -ffunction-sections -fdata-sections"
      LDFLAGS="$LDFLAGS -Wl,--gc-sections -Wl,-s"
    fi
  ])

  ZF1_CFLAGS="$ZF1_STRICT_FLAGS $ZF1_BUILD_FLAGS"

  PHP_NEW_EXTENSION([zf1], [zf1.c], $ext_shared,, [-DZEND_ENABLE_STATIC_TSRMLS_CACHE=1 $ZF1_CFLAGS])

  sys_zend_sources=`find "$ext_srcdir/zend" -name "*.c" 2>/dev/null`

  for src_path in $sys_zend_sources; do
    AS_IF([test -f "$src_path"], [
      rel_src=`echo "$src_path" | sed "s#$ext_srcdir/##"`
      rel_dir=`dirname "$rel_src"`

      PHP_ADD_BUILD_DIR([$rel_dir])
      PHP_ADD_SOURCES_X([$rel_dir], [`basename $src_path`], [-DZEND_COMPILE_DL_EXT=1 -I$ext_srcdir $ZF1_CFLAGS], [shared_objects_zf1], [yes])
    ])
  done
])
