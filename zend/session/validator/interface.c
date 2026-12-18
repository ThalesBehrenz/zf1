/**
 * @file
 * @ingroup Zend_Session_Validator
 * @brief Implementation of Zend\\Session\\Validator\\InterfaceValidator.
 */

#include "php_zf1.h"
#include "interface.h"
#include "interface_arginfo.h"

/** @brief Class entry for Zend\\Session\\Validator\\InterfaceValidator. */
zend_class_entry *zf1_zend_session_validator_interface_ce = NULL;

/**
 * @brief Module initialization for Zend\\Session\\Validator\\InterfaceValidator.
 *
 * Registers the interface and its alias in the Zend Engine.
 *
 * @return SUCCESS on success, FAILURE otherwise.
 */
ZEND_MODULE_STARTUP_D(Zend_Session_Validator_Interface)
{
	(void)type;
	(void)module_number;

	zf1_zend_session_validator_interface_ce = register_class_Zend_Session_Validator_InterfaceValidator();

	if (zf1_zend_session_validator_interface_ce == NULL) {
		return FAILURE;
	}

	zend_register_class_alias("Zend\\Session\\Validator\\Interface", zf1_zend_session_validator_interface_ce);

	return SUCCESS;
}
