/* This is a generated file, edit interface.stub.php instead.
 * Stub hash: 8d25ddd60f23eea0b3684b91e77f078f614de253 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_Zend_Filter_InterfaceFilter_filter, 0, 1, IS_MIXED, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_MIXED, 0)
ZEND_END_ARG_INFO()


static const zend_function_entry class_Zend_Filter_InterfaceFilter_methods[] = {
	ZEND_RAW_FENTRY("filter", NULL, arginfo_class_Zend_Filter_InterfaceFilter_filter, ZEND_ACC_PUBLIC|ZEND_ACC_ABSTRACT, NULL, NULL)
	ZEND_FE_END
};

static zend_class_entry *register_class_Zend_Filter_InterfaceFilter(void)
{
	zend_class_entry ce, *class_entry;

	INIT_NS_CLASS_ENTRY(ce, "Zend\\Filter", "InterfaceFilter", class_Zend_Filter_InterfaceFilter_methods);
	class_entry = zend_register_internal_interface(&ce);

	return class_entry;
}
