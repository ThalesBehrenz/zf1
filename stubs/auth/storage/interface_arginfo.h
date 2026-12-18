/* This is a generated file, edit interface.stub.php instead.
 * Stub hash: ffc71d4c6a4a5b2d11f54ba85c658a0216ded9a8 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_Zend_Auth_Storage_InterfaceStorage_isEmpty, 0, 0, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_Zend_Auth_Storage_InterfaceStorage_read, 0, 0, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_Zend_Auth_Storage_InterfaceStorage_write, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, contents, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_Zend_Auth_Storage_InterfaceStorage_clear, 0, 0, IS_VOID, 0)
ZEND_END_ARG_INFO()


static const zend_function_entry class_Zend_Auth_Storage_InterfaceStorage_methods[] = {
	ZEND_RAW_FENTRY("isEmpty", NULL, arginfo_class_Zend_Auth_Storage_InterfaceStorage_isEmpty, ZEND_ACC_PUBLIC|ZEND_ACC_ABSTRACT, NULL, NULL)
	ZEND_RAW_FENTRY("read", NULL, arginfo_class_Zend_Auth_Storage_InterfaceStorage_read, ZEND_ACC_PUBLIC|ZEND_ACC_ABSTRACT, NULL, NULL)
	ZEND_RAW_FENTRY("write", NULL, arginfo_class_Zend_Auth_Storage_InterfaceStorage_write, ZEND_ACC_PUBLIC|ZEND_ACC_ABSTRACT, NULL, NULL)
	ZEND_RAW_FENTRY("clear", NULL, arginfo_class_Zend_Auth_Storage_InterfaceStorage_clear, ZEND_ACC_PUBLIC|ZEND_ACC_ABSTRACT, NULL, NULL)
	ZEND_FE_END
};

static zend_class_entry *register_class_Zend_Auth_Storage_InterfaceStorage(void)
{
	zend_class_entry ce, *class_entry;

	INIT_NS_CLASS_ENTRY(ce, "Zend\\Auth\\Storage", "InterfaceStorage", class_Zend_Auth_Storage_InterfaceStorage_methods);
	class_entry = zend_register_internal_interface(&ce);

	return class_entry;
}
