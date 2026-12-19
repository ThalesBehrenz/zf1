/* This is a generated file, edit exception.stub.php instead.
 * Stub hash: bebd949754f292bbaa1ed61f644c948668b576fc */

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_Zend_Exception___construct, 0, 0, 0)
	ZEND_ARG_TYPE_MASK(0, msg, MAY_BE_STRING|MAY_BE_LONG, "\'\'")
	ZEND_ARG_TYPE_MASK(0, code, MAY_BE_LONG|MAY_BE_STRING|MAY_BE_NULL, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, previous, Throwable, 1, "null")
ZEND_END_ARG_INFO()

ZEND_METHOD(Zend_Exception, __construct);

static const zend_function_entry class_Zend_Exception_methods[] = {
	ZEND_ME(Zend_Exception, __construct, arginfo_class_Zend_Exception___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_Zend_Exception(zend_class_entry *class_entry_Exception)
{
	zend_class_entry ce, *class_entry;

	INIT_NS_CLASS_ENTRY(ce, "Zend", "Exception", class_Zend_Exception_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_Exception, 0);

	return class_entry;
}
