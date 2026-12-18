/* This is a generated file, edit interface.stub.php instead.
 * Stub hash: 7680837da4c667cce114539f4c05ca0a180c8b5b */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_Zend_Acl_Resource_InterfaceResource_getResourceId, 0, 0, IS_STRING, 0)
ZEND_END_ARG_INFO()


static const zend_function_entry class_Zend_Acl_Resource_InterfaceResource_methods[] = {
	ZEND_RAW_FENTRY("getResourceId", NULL, arginfo_class_Zend_Acl_Resource_InterfaceResource_getResourceId, ZEND_ACC_PUBLIC|ZEND_ACC_ABSTRACT, NULL, NULL)
	ZEND_FE_END
};

static zend_class_entry *register_class_Zend_Acl_Resource_InterfaceResource(void)
{
	zend_class_entry ce, *class_entry;

	INIT_NS_CLASS_ENTRY(ce, "Zend\\Acl\\Resource", "InterfaceResource", class_Zend_Acl_Resource_InterfaceResource_methods);
	class_entry = zend_register_internal_interface(&ce);

	return class_entry;
}
