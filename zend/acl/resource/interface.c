/**
 * @file
 * @ingroup Zend_Acl_Resource
 * @brief
 */

#include "php_zf1.h"
#include "interface.h"
#include "interface_arginfo.h"

zend_class_entry *zf1_zend_acl_resource_interface_ce = NULL;

ZEND_MODULE_STARTUP_D(Zend_Acl_Resource_Interface)
{
	(void)type;
	(void)module_number;

	zf1_zend_acl_resource_interface_ce = register_class_Zend_Acl_Resource_InterfaceResource();

	if (zf1_zend_acl_resource_interface_ce == NULL) {
		return FAILURE;
	}

	zend_register_class_alias("Zend\\Acl\\Resource\\Interface", zf1_zend_acl_resource_interface_ce);

	return SUCCESS;
}
