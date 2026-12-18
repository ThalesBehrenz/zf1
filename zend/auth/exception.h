#ifndef PHP_ZF1_AUTH_EXCEPTION_H
#define PHP_ZF1_AUTH_EXCEPTION_H

#include "zend/exception.h"

extern zend_class_entry *zf1_zend_auth_exception_ce;

ZEND_MODULE_STARTUP_D(Zend_Auth_Exception);

#endif // PHP_ZF1_AUTH_EXCEPTION_H
