/**
 * @file
 * @brief
 */

#ifdef HAVE_CONFIG_H
# include <config.h>
#endif

#include "php_zf1.h"

ZEND_MODULE_STARTUP_D(Zend_Exception);
ZEND_MODULE_STARTUP_D(Zend_Acl_Exception);
ZEND_MODULE_STARTUP_D(Zend_Acl_Role_Registry_Exception);
ZEND_MODULE_STARTUP_D(Zend_Acl_Resource_Interface);
ZEND_MODULE_STARTUP_D(Zend_Acl_Role_Interface);
ZEND_MODULE_STARTUP_D(Zend_Auth_Exception);
ZEND_MODULE_STARTUP_D(Zend_Auth_Storage_Interface);
ZEND_MODULE_STARTUP_D(Zend_Auth_Adapter_Interface);
ZEND_MODULE_STARTUP_D(Zend_Application_Exception);
ZEND_MODULE_STARTUP_D(Zend_Application_Resource_Exception);
ZEND_MODULE_STARTUP_D(Zend_Filter_Interface);
ZEND_MODULE_STARTUP_D(Zend_Session_Validator_Interface);


/**
 * @brief
 */
PHP_MINIT_FUNCTION(zf1)
{
	(void)type;
	(void)module_number;

	ZEND_MODULE_STARTUP_N(Zend_Exception)(INIT_FUNC_ARGS_PASSTHRU);

	ZEND_MODULE_STARTUP_N(Zend_Acl_Exception)(INIT_FUNC_ARGS_PASSTHRU);
	ZEND_MODULE_STARTUP_N(Zend_Acl_Role_Registry_Exception)(INIT_FUNC_ARGS_PASSTHRU);
	ZEND_MODULE_STARTUP_N(Zend_Acl_Resource_Interface)(INIT_FUNC_ARGS_PASSTHRU);
	ZEND_MODULE_STARTUP_N(Zend_Acl_Role_Interface)(INIT_FUNC_ARGS_PASSTHRU);

	ZEND_MODULE_STARTUP_N(Zend_Auth_Exception)(INIT_FUNC_ARGS_PASSTHRU);
	ZEND_MODULE_STARTUP_N(Zend_Auth_Storage_Interface)(INIT_FUNC_ARGS_PASSTHRU);
	ZEND_MODULE_STARTUP_N(Zend_Auth_Adapter_Interface)(INIT_FUNC_ARGS_PASSTHRU);

	ZEND_MODULE_STARTUP_N(Zend_Application_Exception)(INIT_FUNC_ARGS_PASSTHRU);
	ZEND_MODULE_STARTUP_N(Zend_Application_Resource_Exception)(INIT_FUNC_ARGS_PASSTHRU);

	ZEND_MODULE_STARTUP_N(Zend_Filter_Interface)(INIT_FUNC_ARGS_PASSTHRU);

	ZEND_MODULE_STARTUP_N(Zend_Session_Validator_Interface)(INIT_FUNC_ARGS_PASSTHRU);

	return SUCCESS;
}

/**
 * @brief
 */
PHP_MSHUTDOWN_FUNCTION(zf1)
{
	(void)type;
	(void)module_number;

	return SUCCESS;
}

/**
 * @brief
 */
PHP_MINFO_FUNCTION(zf1)
{
	(void)zend_module;

	php_info_print_table_start();
	php_info_print_table_header(2, "zf1 support", "enabled");
	php_info_print_table_row(2, "Version", PHP_ZF1_VERSION);
	php_info_print_table_row(2, "Developer", "Thales Behrenz");
	php_info_print_table_end();
}

/**
 * @brief
 */
ZEND_DLEXPORT zend_module_entry zf1_module_entry = {
	STANDARD_MODULE_HEADER_EX,
	NULL,
	NULL,
	"zf1",
	NULL,
	PHP_MINIT(zf1),
	PHP_MSHUTDOWN(zf1),
	NULL,
	NULL,
	PHP_MINFO(zf1),
	PHP_ZF1_VERSION,
	STANDARD_MODULE_PROPERTIES
};

#ifdef COMPILE_DL_ZF1
# ifdef ZTS
ZEND_TSRMLS_CACHE_DEFINE()
# endif
ZEND_DLEXPORT zend_module_entry *get_module(void);
ZEND_GET_MODULE(zf1)
#endif
