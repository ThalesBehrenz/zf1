/**
 * @file
 * @ingroup Zend_Acl_Role
 * @brief
 */

#include "php_zf1.h"
#include "interface.h"
#include "interface_arginfo.h"

/** @brief Class entry for Zend\\Acl\\Role\\InterfaceRole. */
zend_class_entry *zf1_zend_acl_role_interface_ce = NULL;

/**
 * @brief Module initialization for Zend\\Acl\\Role\\InterfaceRole.
 *
 * Registers the interface and its alias in the Zend Engine.
 *
 * @return SUCCESS on success, FAILURE otherwise.
 */
ZEND_MODULE_STARTUP_D(Zend_Acl_Role_Interface)
{
	(void)type;
	(void)module_number;

	zf1_zend_acl_role_interface_ce = register_class_Zend_Acl_Role_InterfaceRole();

	if (zf1_zend_acl_role_interface_ce == NULL) {
		return FAILURE;
	}

	zend_register_class_alias("Zend\\Acl\\Role\\Interface", zf1_zend_acl_role_interface_ce);

	return SUCCESS;
}