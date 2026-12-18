/**
 * @file
 * @ingroup Zend_Application
 * @brief Implementation of Zend\\Application\\Exception.
 */

#include "php_zf1.h"
#include "exception.h"
#include "exception_arginfo.h"

/** @brief Class entry for Zend\\Application\\Exception. */
zend_class_entry *zf1_zend_application_exception_ce = NULL;

/**
 * @brief Module initialization for Zend\\Application\\Exception.
 *
 * Registers the exception class inheriting from Zend\\Exception.
 *
 * @return SUCCESS on success, FAILURE otherwise.
 */
ZEND_MODULE_STARTUP_D(Zend_Application_Exception)
{
	(void)type;
	(void)module_number;

	zf1_zend_application_exception_ce = register_class_Zend_Application_Exception(zf1_zend_exception_ce);

	if (zf1_zend_application_exception_ce == NULL) {
		return FAILURE;
	}

	return SUCCESS;
}
