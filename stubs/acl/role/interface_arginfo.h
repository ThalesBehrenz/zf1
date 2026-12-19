/* This is a generated file, edit interface.stub.php instead.
 * Stub hash: dc6c94c64677b707d46361c8bb31d4868e77807c */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_Zend_Acl_Role_InterfaceRole_getRoleId, 0, 0, IS_STRING, 0)
ZEND_END_ARG_INFO()


static const zend_function_entry class_Zend_Acl_Role_InterfaceRole_methods[] = {
	ZEND_RAW_FENTRY("getRoleId", NULL, arginfo_class_Zend_Acl_Role_InterfaceRole_getRoleId, ZEND_ACC_PUBLIC|ZEND_ACC_ABSTRACT, NULL, NULL)
	ZEND_FE_END
};

static zend_class_entry *register_class_Zend_Acl_Role_InterfaceRole(void)
{
	zend_class_entry ce, *class_entry;

	INIT_NS_CLASS_ENTRY(ce, "Zend\\Acl\\Role", "InterfaceRole", class_Zend_Acl_Role_InterfaceRole_methods);
	class_entry = zend_register_internal_interface(&ce);

	return class_entry;
}
