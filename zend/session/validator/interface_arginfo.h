/* This is a generated file, edit interface.stub.php instead.
 * Stub hash: ca18d5af087cf0a9901c44768073947773903bfe */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_Zend_Session_Validator_InterfaceValidator_setup, 0, 0, IS_VOID, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_Zend_Session_Validator_InterfaceValidator_validate, 0, 0, _IS_BOOL, 0)
ZEND_END_ARG_INFO()


static const zend_function_entry class_Zend_Session_Validator_InterfaceValidator_methods[] = {
	ZEND_RAW_FENTRY("setup", NULL, arginfo_class_Zend_Session_Validator_InterfaceValidator_setup, ZEND_ACC_PUBLIC|ZEND_ACC_ABSTRACT, NULL, NULL)
	ZEND_RAW_FENTRY("validate", NULL, arginfo_class_Zend_Session_Validator_InterfaceValidator_validate, ZEND_ACC_PUBLIC|ZEND_ACC_ABSTRACT, NULL, NULL)
	ZEND_FE_END
};

static zend_class_entry *register_class_Zend_Session_Validator_InterfaceValidator(void)
{
	zend_class_entry ce, *class_entry;

	INIT_NS_CLASS_ENTRY(ce, "Zend\\Session\\Validator", "InterfaceValidator", class_Zend_Session_Validator_InterfaceValidator_methods);
	class_entry = zend_register_internal_interface(&ce);

	return class_entry;
}
