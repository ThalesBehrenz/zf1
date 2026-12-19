/* This is a generated file, edit exception.stub.php instead.
 * Stub hash: eb4d656f9130ef6ba7c06f55a33ab1604591c742 */

static zend_class_entry *register_class_Zend_Application_Exception(zend_class_entry *class_entry_Zend_Exception)
{
	zend_class_entry ce, *class_entry;

	INIT_NS_CLASS_ENTRY(ce, "Zend\\Application", "Exception", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, class_entry_Zend_Exception, 0);

	return class_entry;
}
