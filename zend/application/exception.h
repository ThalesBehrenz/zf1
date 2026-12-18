#ifndef PHP_ZF1_APPLICATION_EXCEPTION_H
#define PHP_ZF1_APPLICATION_EXCEPTION_H

#include "zend/exception.h"

extern zend_class_entry *zf1_zend_application_exception_ce;

ZEND_MODULE_STARTUP_D(Zend_Application_Exception);

#endif // PHP_ZF1_APPLICATION_EXCEPTION_H
