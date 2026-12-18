/**
 * @file
 * @ingroup Zend_Auth_Storage
 * @brief
 */

#include "php_zf1.h"
#include "interface.h"
#include "interface_arginfo.h"

/** @brief Class entry for Zend\\Auth\\Storage\\InterfaceStorage. */
zend_class_entry *zf1_zend_auth_storage_interface_ce = NULL;

/**
 * @brief Module initialization for Zend\\Auth\\Storage\\InterfaceStorage.
 *
 * Registers the interface and its alias in the Zend Engine.
 *
 * @return SUCCESS on success, FAILURE otherwise.
 */
ZEND_MODULE_STARTUP_D(Zend_Auth_Storage_Interface)
{
	(void)type;
	(void)module_number;

	zf1_zend_auth_storage_interface_ce = register_class_Zend_Auth_Storage_InterfaceStorage();

	if (zf1_zend_auth_storage_interface_ce == NULL) {
		return FAILURE;
	}

	zend_register_class_alias("Zend\\Auth\\Storage\\Interface", zf1_zend_auth_storage_interface_ce);

	return SUCCESS;
}
