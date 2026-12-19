/* This is a generated file, edit interface.stub.php instead.
 * Stub hash: affb536f084570dba1ddc3fd08da32d498beca03 */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_class_Zend_Auth_Adapter_InterfaceAdapter_authenticate, 0, 0, Zend\\Auth\\Result, 0)
ZEND_END_ARG_INFO()


static const zend_function_entry class_Zend_Auth_Adapter_InterfaceAdapter_methods[] = {
	ZEND_RAW_FENTRY("authenticate", NULL, arginfo_class_Zend_Auth_Adapter_InterfaceAdapter_authenticate, ZEND_ACC_PUBLIC|ZEND_ACC_ABSTRACT, NULL, NULL)
	ZEND_FE_END
};

static zend_class_entry *register_class_Zend_Auth_Adapter_InterfaceAdapter(void)
{
	zend_class_entry ce, *class_entry;

	INIT_NS_CLASS_ENTRY(ce, "Zend\\Auth\\Adapter", "InterfaceAdapter", class_Zend_Auth_Adapter_InterfaceAdapter_methods);
	class_entry = zend_register_internal_interface(&ce);

	return class_entry;
}
