/**
 * @file
 * @brief
 */

#ifndef PHP_ZF1_H
#define PHP_ZF1_H

#include <php.h>
#include <stdint.h>
#include <ext/standard/info.h>
#include <ext/standard/php_versioning.h>
#include <zend_exceptions.h>
#include <zend_interfaces.h>
#include <zend_smart_str.h>

#define PHP_ZF1_VERSION "0.0.1"

extern zend_module_entry zf1_module_entry;
#define phpext_zf1_ptr &zf1_module_entry

PHP_MINIT_FUNCTION(zf1);
PHP_MSHUTDOWN_FUNCTION(zf1);
PHP_MINFO_FUNCTION(zf1);

#ifdef PHP_WIN32
# define PHP_ZF1_API __declspec(dllexport)
#elif defined(__GNUC__) && __GNUC__ >= 4
# define PHP_ZF1_API __attribute__ ((visibility("default")))
#else
# define PHP_ZF1_API
#endif

#if defined(ZTS) && defined(COMPILE_DL_ZF1)
ZEND_TSRMLS_CACHE_EXTERN()
#endif

#endif /* PHP_ZF1_H */
