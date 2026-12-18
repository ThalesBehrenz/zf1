/**
 * @file
 * @ingroup Zend
 * @brief Implementation of Zend\\Exception.
 */

#include "php_zf1.h"
#include "exception.h"
#include "exception_arginfo.h"

/** @brief Class entry for Zend\\Exception. */
zend_class_entry *zf1_zend_exception_ce = NULL;

/**
 * @brief Module initialization for Zend\\Exception.
 *
 * @return SUCCESS on success, FAILURE otherwise.
 */
ZEND_MODULE_STARTUP_D(Zend_Exception)
{
	(void)type;
	(void)module_number;

	zf1_zend_exception_ce = register_class_Zend_Exception(zend_ce_exception);

	if (zf1_zend_exception_ce == NULL) {
		return FAILURE;
	}

	return SUCCESS;
}

/**
 * @brief Constructs a new Zend\\Exception instance.
 *
 * Accepts loose ZF1 parameter types (string|int for message, int|string|null for code)
 * and initializes the underlying base Exception properties.
 *
 */
ZEND_METHOD(Zend_Exception, __construct)
{
	(void)return_value;

	zend_string *msg = NULL;
	zend_long code = 0;
	bool code_is_null = 0;
	zval *previous = NULL;

	ZEND_PARSE_PARAMETERS_START(0, 3)
		Z_PARAM_OPTIONAL
		Z_PARAM_STR(msg)
		Z_PARAM_LONG_OR_NULL(code, code_is_null)
		Z_PARAM_OBJECT_OF_CLASS_OR_NULL(previous, zend_ce_throwable)
	ZEND_PARSE_PARAMETERS_END();

	if (msg != NULL) {
		zend_update_property_str(zend_ce_exception, Z_OBJ_P(ZEND_THIS), ZEND_STRL("message"), msg);
	}

	if (!code_is_null && code != 0) {
		zend_update_property_long(zend_ce_exception, Z_OBJ_P(ZEND_THIS), ZEND_STRL("code"), code);
	}

	if (previous != NULL) {
		zend_update_property(zend_ce_exception, Z_OBJ_P(ZEND_THIS), ZEND_STRL("previous"), previous);
	}
}