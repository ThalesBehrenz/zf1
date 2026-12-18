# Zend Framework 1 – C-Extension Progress

- **Fully integrated (`[x]`):** 12 / 2215 Files (**0.54 %**)
## Acl (4/8)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Acl/Assert/Interface.php` | `Zend_Acl_Assert_Interface` | `zend/acl/assert/interface.c` |
| [x] | `Acl/Exception.php` | `Zend_Acl_Exception` | `zend/acl/exception.c` |
| [ ] | `Acl/Resource.php` | `Zend_Acl_Resource` | `zend/acl/resource.c` |
| [x] | `Acl/Resource/Interface.php` | `Zend_Acl_Resource_Interface` | `zend/acl/resource/interface.c` |
| [ ] | `Acl/Role.php` | `Zend_Acl_Role` | `zend/acl/role.c` |
| [x] | `Acl/Role/Interface.php` | `Zend_Acl_Role_Interface` | `zend/acl/role/interface.c` |
| [ ] | `Acl/Role/Registry.php` | `Zend_Acl_Role_Registry` | `zend/acl/role/registry.c` |
| [x] | `Acl/Role/Registry/Exception.php` | `Zend_Acl_Role_Registry_Exception` | `zend/acl/role/registry/exception.c` |

## Application (2/27)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Application/Bootstrap/Bootstrap.php` | `Zend_Application_Bootstrap_Bootstrap` | `zend/application/bootstrap/bootstrap.c` |
| [ ] | `Application/Bootstrap/BootstrapAbstract.php` | `Zend_Application_Bootstrap_BootstrapAbstract` | `zend/application/bootstrap/bootstrapabstract.c` |
| [ ] | `Application/Bootstrap/Bootstrapper.php` | `Zend_Application_Bootstrap_Bootstrapper` | `zend/application/bootstrap/bootstrapper.c` |
| [ ] | `Application/Bootstrap/Exception.php` | `Zend_Application_Bootstrap_Exception` | `zend/application/bootstrap/exception.c` |
| [ ] | `Application/Bootstrap/ResourceBootstrapper.php` | `Zend_Application_Bootstrap_ResourceBootstrapper` | `zend/application/bootstrap/resourcebootstrapper.c` |
| [x] | `Application/Exception.php` | `Zend_Application_Exception` | `zend/application/exception.c` |
| [ ] | `Application/Module/Autoloader.php` | `Zend_Application_Module_Autoloader` | `zend/application/module/autoloader.c` |
| [ ] | `Application/Module/Bootstrap.php` | `Zend_Application_Module_Bootstrap` | `zend/application/module/bootstrap.c` |
| [ ] | `Application/Resource/Cachemanager.php` | `Zend_Application_Resource_Cachemanager` | `zend/application/resource/cachemanager.c` |
| [ ] | `Application/Resource/Db.php` | `Zend_Application_Resource_Db` | `zend/application/resource/db.c` |
| [ ] | `Application/Resource/Dojo.php` | `Zend_Application_Resource_Dojo` | `zend/application/resource/dojo.c` |
| [x] | `Application/Resource/Exception.php` | `Zend_Application_Resource_Exception` | `zend/application/resource/exception.c` |
| [ ] | `Application/Resource/Frontcontroller.php` | `Zend_Application_Resource_Frontcontroller` | `zend/application/resource/frontcontroller.c` |
| [ ] | `Application/Resource/Layout.php` | `Zend_Application_Resource_Layout` | `zend/application/resource/layout.c` |
| [ ] | `Application/Resource/Locale.php` | `Zend_Application_Resource_Locale` | `zend/application/resource/locale.c` |
| [ ] | `Application/Resource/Log.php` | `Zend_Application_Resource_Log` | `zend/application/resource/log.c` |
| [ ] | `Application/Resource/Mail.php` | `Zend_Application_Resource_Mail` | `zend/application/resource/mail.c` |
| [ ] | `Application/Resource/Modules.php` | `Zend_Application_Resource_Modules` | `zend/application/resource/modules.c` |
| [ ] | `Application/Resource/Multidb.php` | `Zend_Application_Resource_Multidb` | `zend/application/resource/multidb.c` |
| [ ] | `Application/Resource/Navigation.php` | `Zend_Application_Resource_Navigation` | `zend/application/resource/navigation.c` |
| [ ] | `Application/Resource/Resource.php` | `Zend_Application_Resource_Resource` | `zend/application/resource/resource.c` |
| [ ] | `Application/Resource/ResourceAbstract.php` | `Zend_Application_Resource_ResourceAbstract` | `zend/application/resource/resourceabstract.c` |
| [ ] | `Application/Resource/Router.php` | `Zend_Application_Resource_Router` | `zend/application/resource/router.c` |
| [ ] | `Application/Resource/Session.php` | `Zend_Application_Resource_Session` | `zend/application/resource/session.c` |
| [ ] | `Application/Resource/Translate.php` | `Zend_Application_Resource_Translate` | `zend/application/resource/translate.c` |
| [ ] | `Application/Resource/Useragent.php` | `Zend_Application_Resource_Useragent` | `zend/application/resource/useragent.c` |
| [ ] | `Application/Resource/View.php` | `Zend_Application_Resource_View` | `zend/application/resource/view.c` |

## Auth (3/16)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Auth/Adapter/DbTable.php` | `Zend_Auth_Adapter_DbTable` | `zend/auth/adapter/dbtable.c` |
| [ ] | `Auth/Adapter/Digest.php` | `Zend_Auth_Adapter_Digest` | `zend/auth/adapter/digest.c` |
| [ ] | `Auth/Adapter/Exception.php` | `Zend_Auth_Adapter_Exception` | `zend/auth/adapter/exception.c` |
| [ ] | `Auth/Adapter/Http.php` | `Zend_Auth_Adapter_Http` | `zend/auth/adapter/http.c` |
| [ ] | `Auth/Adapter/Http/Resolver/Exception.php` | `Zend_Auth_Adapter_Http_Resolver_Exception` | `zend/auth/adapter/http/resolver/exception.c` |
| [ ] | `Auth/Adapter/Http/Resolver/File.php` | `Zend_Auth_Adapter_Http_Resolver_File` | `zend/auth/adapter/http/resolver/file.c` |
| [ ] | `Auth/Adapter/Http/Resolver/Interface.php` | `Zend_Auth_Adapter_Http_Resolver_Interface` | `zend/auth/adapter/http/resolver/interface.c` |
| [x] | `Auth/Adapter/Interface.php` | `Zend_Auth_Adapter_Interface` | `zend/auth/adapter/interface.c` |
| [ ] | `Auth/Adapter/Ldap.php` | `Zend_Auth_Adapter_Ldap` | `zend/auth/adapter/ldap.c` |
| [ ] | `Auth/Adapter/OpenId.php` | `Zend_Auth_Adapter_OpenId` | `zend/auth/adapter/openid.c` |
| [x] | `Auth/Exception.php` | `Zend_Auth_Exception` | `zend/auth/exception.c` |
| [ ] | `Auth/Result.php` | `Zend_Auth_Result` | `zend/auth/result.c` |
| [ ] | `Auth/Storage/Exception.php` | `Zend_Auth_Storage_Exception` | `zend/auth/storage/exception.c` |
| [x] | `Auth/Storage/Interface.php` | `Zend_Auth_Storage_Interface` | `zend/auth/storage/interface.c` |
| [ ] | `Auth/Storage/NonPersistent.php` | `Zend_Auth_Storage_NonPersistent` | `zend/auth/storage/nonpersistent.c` |
| [ ] | `Auth/Storage/Session.php` | `Zend_Auth_Storage_Session` | `zend/auth/storage/session.c` |

## Barcode (0/25)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Barcode/Exception.php` | `Zend_Barcode_Exception` | `zend/barcode/exception.c` |
| [ ] | `Barcode/Object/Code25.php` | `Zend_Barcode_Object_Code25` | `zend/barcode/object/code25.c` |
| [ ] | `Barcode/Object/Code25interleaved.php` | `Zend_Barcode_Object_Code25interleaved` | `zend/barcode/object/code25interleaved.c` |
| [ ] | `Barcode/Object/Code39.php` | `Zend_Barcode_Object_Code39` | `zend/barcode/object/code39.c` |
| [ ] | `Barcode/Object/Code128.php` | `Zend_Barcode_Object_Code128` | `zend/barcode/object/code128.c` |
| [ ] | `Barcode/Object/Ean2.php` | `Zend_Barcode_Object_Ean2` | `zend/barcode/object/ean2.c` |
| [ ] | `Barcode/Object/Ean5.php` | `Zend_Barcode_Object_Ean5` | `zend/barcode/object/ean5.c` |
| [ ] | `Barcode/Object/Ean8.php` | `Zend_Barcode_Object_Ean8` | `zend/barcode/object/ean8.c` |
| [ ] | `Barcode/Object/Ean13.php` | `Zend_Barcode_Object_Ean13` | `zend/barcode/object/ean13.c` |
| [ ] | `Barcode/Object/Error.php` | `Zend_Barcode_Object_Error` | `zend/barcode/object/error.c` |
| [ ] | `Barcode/Object/Exception.php` | `Zend_Barcode_Object_Exception` | `zend/barcode/object/exception.c` |
| [ ] | `Barcode/Object/Identcode.php` | `Zend_Barcode_Object_Identcode` | `zend/barcode/object/identcode.c` |
| [ ] | `Barcode/Object/Itf14.php` | `Zend_Barcode_Object_Itf14` | `zend/barcode/object/itf14.c` |
| [ ] | `Barcode/Object/Leitcode.php` | `Zend_Barcode_Object_Leitcode` | `zend/barcode/object/leitcode.c` |
| [ ] | `Barcode/Object/ObjectAbstract.php` | `Zend_Barcode_Object_ObjectAbstract` | `zend/barcode/object/objectabstract.c` |
| [ ] | `Barcode/Object/Planet.php` | `Zend_Barcode_Object_Planet` | `zend/barcode/object/planet.c` |
| [ ] | `Barcode/Object/Postnet.php` | `Zend_Barcode_Object_Postnet` | `zend/barcode/object/postnet.c` |
| [ ] | `Barcode/Object/Royalmail.php` | `Zend_Barcode_Object_Royalmail` | `zend/barcode/object/royalmail.c` |
| [ ] | `Barcode/Object/Upca.php` | `Zend_Barcode_Object_Upca` | `zend/barcode/object/upca.c` |
| [ ] | `Barcode/Object/Upce.php` | `Zend_Barcode_Object_Upce` | `zend/barcode/object/upce.c` |
| [ ] | `Barcode/Renderer/Exception.php` | `Zend_Barcode_Renderer_Exception` | `zend/barcode/renderer/exception.c` |
| [ ] | `Barcode/Renderer/Image.php` | `Zend_Barcode_Renderer_Image` | `zend/barcode/renderer/image.c` |
| [ ] | `Barcode/Renderer/Pdf.php` | `Zend_Barcode_Renderer_Pdf` | `zend/barcode/renderer/pdf.c` |
| [ ] | `Barcode/Renderer/RendererAbstract.php` | `Zend_Barcode_Renderer_RendererAbstract` | `zend/barcode/renderer/rendererabstract.c` |
| [ ] | `Barcode/Renderer/Svg.php` | `Zend_Barcode_Renderer_Svg` | `zend/barcode/renderer/svg.c` |

## Cache (0/25)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Cache/Backend.php` | `Zend_Cache_Backend` | `zend/cache/backend.c` |
| [ ] | `Cache/Backend/Apc.php` | `Zend_Cache_Backend_Apc` | `zend/cache/backend/apc.c` |
| [ ] | `Cache/Backend/BlackHole.php` | `Zend_Cache_Backend_BlackHole` | `zend/cache/backend/blackhole.c` |
| [ ] | `Cache/Backend/ExtendedInterface.php` | `Zend_Cache_Backend_ExtendedInterface` | `zend/cache/backend/extendedinterface.c` |
| [ ] | `Cache/Backend/File.php` | `Zend_Cache_Backend_File` | `zend/cache/backend/file.c` |
| [ ] | `Cache/Backend/Interface.php` | `Zend_Cache_Backend_Interface` | `zend/cache/backend/interface.c` |
| [ ] | `Cache/Backend/Libmemcached.php` | `Zend_Cache_Backend_Libmemcached` | `zend/cache/backend/libmemcached.c` |
| [ ] | `Cache/Backend/Memcached.php` | `Zend_Cache_Backend_Memcached` | `zend/cache/backend/memcached.c` |
| [ ] | `Cache/Backend/Sqlite.php` | `Zend_Cache_Backend_Sqlite` | `zend/cache/backend/sqlite.c` |
| [ ] | `Cache/Backend/Static.php` | `Zend_Cache_Backend_Static` | `zend/cache/backend/static.c` |
| [ ] | `Cache/Backend/Test.php` | `Zend_Cache_Backend_Test` | `zend/cache/backend/test.c` |
| [ ] | `Cache/Backend/TwoLevels.php` | `Zend_Cache_Backend_TwoLevels` | `zend/cache/backend/twolevels.c` |
| [ ] | `Cache/Backend/WinCache.php` | `Zend_Cache_Backend_WinCache` | `zend/cache/backend/wincache.c` |
| [ ] | `Cache/Backend/ZendServer.php` | `Zend_Cache_Backend_ZendServer` | `zend/cache/backend/zendserver.c` |
| [ ] | `Cache/Backend/ZendServer/Disk.php` | `Zend_Cache_Backend_ZendServer_Disk` | `zend/cache/backend/zendserver/disk.c` |
| [ ] | `Cache/Backend/ZendServer/ShMem.php` | `Zend_Cache_Backend_ZendServer_ShMem` | `zend/cache/backend/zendserver/shmem.c` |
| [ ] | `Cache/Core.php` | `Zend_Cache_Core` | `zend/cache/core.c` |
| [ ] | `Cache/Exception.php` | `Zend_Cache_Exception` | `zend/cache/exception.c` |
| [ ] | `Cache/Frontend/Capture.php` | `Zend_Cache_Frontend_Capture` | `zend/cache/frontend/capture.c` |
| [ ] | `Cache/Frontend/Class.php` | `Zend_Cache_Frontend_Class` | `zend/cache/frontend/class.c` |
| [ ] | `Cache/Frontend/File.php` | `Zend_Cache_Frontend_File` | `zend/cache/frontend/file.c` |
| [ ] | `Cache/Frontend/Function.php` | `Zend_Cache_Frontend_Function` | `zend/cache/frontend/function.c` |
| [ ] | `Cache/Frontend/Output.php` | `Zend_Cache_Frontend_Output` | `zend/cache/frontend/output.c` |
| [ ] | `Cache/Frontend/Page.php` | `Zend_Cache_Frontend_Page` | `zend/cache/frontend/page.c` |
| [ ] | `Cache/Manager.php` | `Zend_Cache_Manager` | `zend/cache/manager.c` |

## Captcha (0/8)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Captcha/Adapter.php` | `Zend_Captcha_Adapter` | `zend/captcha/adapter.c` |
| [ ] | `Captcha/Base.php` | `Zend_Captcha_Base` | `zend/captcha/base.c` |
| [ ] | `Captcha/Dumb.php` | `Zend_Captcha_Dumb` | `zend/captcha/dumb.c` |
| [ ] | `Captcha/Exception.php` | `Zend_Captcha_Exception` | `zend/captcha/exception.c` |
| [ ] | `Captcha/Figlet.php` | `Zend_Captcha_Figlet` | `zend/captcha/figlet.c` |
| [ ] | `Captcha/Image.php` | `Zend_Captcha_Image` | `zend/captcha/image.c` |
| [ ] | `Captcha/SiteVerify.php` | `Zend_Captcha_SiteVerify` | `zend/captcha/siteverify.c` |
| [ ] | `Captcha/Word.php` | `Zend_Captcha_Word` | `zend/captcha/word.c` |

## Cloud (0/41)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Cloud/AbstractFactory.php` | `Zend_Cloud_AbstractFactory` | `zend/cloud/abstractfactory.c` |
| [ ] | `Cloud/DocumentService/Adapter.php` | `Zend_Cloud_DocumentService_Adapter` | `zend/cloud/documentservice/adapter.c` |
| [ ] | `Cloud/DocumentService/Adapter/AbstractAdapter.php` | `Zend_Cloud_DocumentService_Adapter_AbstractAdapter` | `zend/cloud/documentservice/adapter/abstractadapter.c` |
| [ ] | `Cloud/DocumentService/Adapter/SimpleDb.php` | `Zend_Cloud_DocumentService_Adapter_SimpleDb` | `zend/cloud/documentservice/adapter/simpledb.c` |
| [ ] | `Cloud/DocumentService/Adapter/SimpleDb/Query.php` | `Zend_Cloud_DocumentService_Adapter_SimpleDb_Query` | `zend/cloud/documentservice/adapter/simpledb/query.c` |
| [ ] | `Cloud/DocumentService/Adapter/WindowsAzure.php` | `Zend_Cloud_DocumentService_Adapter_WindowsAzure` | `zend/cloud/documentservice/adapter/windowsazure.c` |
| [ ] | `Cloud/DocumentService/Adapter/WindowsAzure/Query.php` | `Zend_Cloud_DocumentService_Adapter_WindowsAzure_Query` | `zend/cloud/documentservice/adapter/windowsazure/query.c` |
| [ ] | `Cloud/DocumentService/Document.php` | `Zend_Cloud_DocumentService_Document` | `zend/cloud/documentservice/document.c` |
| [ ] | `Cloud/DocumentService/DocumentSet.php` | `Zend_Cloud_DocumentService_DocumentSet` | `zend/cloud/documentservice/documentset.c` |
| [ ] | `Cloud/DocumentService/Exception.php` | `Zend_Cloud_DocumentService_Exception` | `zend/cloud/documentservice/exception.c` |
| [ ] | `Cloud/DocumentService/Factory.php` | `Zend_Cloud_DocumentService_Factory` | `zend/cloud/documentservice/factory.c` |
| [ ] | `Cloud/DocumentService/Query.php` | `Zend_Cloud_DocumentService_Query` | `zend/cloud/documentservice/query.c` |
| [ ] | `Cloud/DocumentService/QueryAdapter.php` | `Zend_Cloud_DocumentService_QueryAdapter` | `zend/cloud/documentservice/queryadapter.c` |
| [ ] | `Cloud/Exception.php` | `Zend_Cloud_Exception` | `zend/cloud/exception.c` |
| [ ] | `Cloud/Infrastructure/Adapter.php` | `Zend_Cloud_Infrastructure_Adapter` | `zend/cloud/infrastructure/adapter.c` |
| [ ] | `Cloud/Infrastructure/Adapter/AbstractAdapter.php` | `Zend_Cloud_Infrastructure_Adapter_AbstractAdapter` | `zend/cloud/infrastructure/adapter/abstractadapter.c` |
| [ ] | `Cloud/Infrastructure/Adapter/Ec2.php` | `Zend_Cloud_Infrastructure_Adapter_Ec2` | `zend/cloud/infrastructure/adapter/ec2.c` |
| [ ] | `Cloud/Infrastructure/Adapter/Rackspace.php` | `Zend_Cloud_Infrastructure_Adapter_Rackspace` | `zend/cloud/infrastructure/adapter/rackspace.c` |
| [ ] | `Cloud/Infrastructure/Exception.php` | `Zend_Cloud_Infrastructure_Exception` | `zend/cloud/infrastructure/exception.c` |
| [ ] | `Cloud/Infrastructure/Factory.php` | `Zend_Cloud_Infrastructure_Factory` | `zend/cloud/infrastructure/factory.c` |
| [ ] | `Cloud/Infrastructure/Image.php` | `Zend_Cloud_Infrastructure_Image` | `zend/cloud/infrastructure/image.c` |
| [ ] | `Cloud/Infrastructure/ImageList.php` | `Zend_Cloud_Infrastructure_ImageList` | `zend/cloud/infrastructure/imagelist.c` |
| [ ] | `Cloud/Infrastructure/Instance.php` | `Zend_Cloud_Infrastructure_Instance` | `zend/cloud/infrastructure/instance.c` |
| [ ] | `Cloud/Infrastructure/InstanceList.php` | `Zend_Cloud_Infrastructure_InstanceList` | `zend/cloud/infrastructure/instancelist.c` |
| [ ] | `Cloud/OperationNotAvailableException.php` | `Zend_Cloud_OperationNotAvailableException` | `zend/cloud/operationnotavailableexception.c` |
| [ ] | `Cloud/QueueService/Adapter.php` | `Zend_Cloud_QueueService_Adapter` | `zend/cloud/queueservice/adapter.c` |
| [ ] | `Cloud/QueueService/Adapter/AbstractAdapter.php` | `Zend_Cloud_QueueService_Adapter_AbstractAdapter` | `zend/cloud/queueservice/adapter/abstractadapter.c` |
| [ ] | `Cloud/QueueService/Adapter/Sqs.php` | `Zend_Cloud_QueueService_Adapter_Sqs` | `zend/cloud/queueservice/adapter/sqs.c` |
| [ ] | `Cloud/QueueService/Adapter/WindowsAzure.php` | `Zend_Cloud_QueueService_Adapter_WindowsAzure` | `zend/cloud/queueservice/adapter/windowsazure.c` |
| [ ] | `Cloud/QueueService/Adapter/ZendQueue.php` | `Zend_Cloud_QueueService_Adapter_ZendQueue` | `zend/cloud/queueservice/adapter/zendqueue.c` |
| [ ] | `Cloud/QueueService/Exception.php` | `Zend_Cloud_QueueService_Exception` | `zend/cloud/queueservice/exception.c` |
| [ ] | `Cloud/QueueService/Factory.php` | `Zend_Cloud_QueueService_Factory` | `zend/cloud/queueservice/factory.c` |
| [ ] | `Cloud/QueueService/Message.php` | `Zend_Cloud_QueueService_Message` | `zend/cloud/queueservice/message.c` |
| [ ] | `Cloud/QueueService/MessageSet.php` | `Zend_Cloud_QueueService_MessageSet` | `zend/cloud/queueservice/messageset.c` |
| [ ] | `Cloud/StorageService/Adapter.php` | `Zend_Cloud_StorageService_Adapter` | `zend/cloud/storageservice/adapter.c` |
| [ ] | `Cloud/StorageService/Adapter/FileSystem.php` | `Zend_Cloud_StorageService_Adapter_FileSystem` | `zend/cloud/storageservice/adapter/filesystem.c` |
| [ ] | `Cloud/StorageService/Adapter/Rackspace.php` | `Zend_Cloud_StorageService_Adapter_Rackspace` | `zend/cloud/storageservice/adapter/rackspace.c` |
| [ ] | `Cloud/StorageService/Adapter/S3.php` | `Zend_Cloud_StorageService_Adapter_S3` | `zend/cloud/storageservice/adapter/s3.c` |
| [ ] | `Cloud/StorageService/Adapter/WindowsAzure.php` | `Zend_Cloud_StorageService_Adapter_WindowsAzure` | `zend/cloud/storageservice/adapter/windowsazure.c` |
| [ ] | `Cloud/StorageService/Exception.php` | `Zend_Cloud_StorageService_Exception` | `zend/cloud/storageservice/exception.c` |
| [ ] | `Cloud/StorageService/Factory.php` | `Zend_Cloud_StorageService_Factory` | `zend/cloud/storageservice/factory.c` |

## CodeGenerator (0/19)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `CodeGenerator/Abstract.php` | `Zend_CodeGenerator_Abstract` | `zend/codegenerator/abstract.c` |
| [ ] | `CodeGenerator/Exception.php` | `Zend_CodeGenerator_Exception` | `zend/codegenerator/exception.c` |
| [ ] | `CodeGenerator/Php/Abstract.php` | `Zend_CodeGenerator_Php_Abstract` | `zend/codegenerator/php/abstract.c` |
| [ ] | `CodeGenerator/Php/Body.php` | `Zend_CodeGenerator_Php_Body` | `zend/codegenerator/php/body.c` |
| [ ] | `CodeGenerator/Php/Class.php` | `Zend_CodeGenerator_Php_Class` | `zend/codegenerator/php/class.c` |
| [ ] | `CodeGenerator/Php/Docblock.php` | `Zend_CodeGenerator_Php_Docblock` | `zend/codegenerator/php/docblock.c` |
| [ ] | `CodeGenerator/Php/Docblock/Tag.php` | `Zend_CodeGenerator_Php_Docblock_Tag` | `zend/codegenerator/php/docblock/tag.c` |
| [ ] | `CodeGenerator/Php/Docblock/Tag/License.php` | `Zend_CodeGenerator_Php_Docblock_Tag_License` | `zend/codegenerator/php/docblock/tag/license.c` |
| [ ] | `CodeGenerator/Php/Docblock/Tag/Param.php` | `Zend_CodeGenerator_Php_Docblock_Tag_Param` | `zend/codegenerator/php/docblock/tag/param.c` |
| [ ] | `CodeGenerator/Php/Docblock/Tag/Return.php` | `Zend_CodeGenerator_Php_Docblock_Tag_Return` | `zend/codegenerator/php/docblock/tag/return.c` |
| [ ] | `CodeGenerator/Php/Exception.php` | `Zend_CodeGenerator_Php_Exception` | `zend/codegenerator/php/exception.c` |
| [ ] | `CodeGenerator/Php/File.php` | `Zend_CodeGenerator_Php_File` | `zend/codegenerator/php/file.c` |
| [ ] | `CodeGenerator/Php/Member/Abstract.php` | `Zend_CodeGenerator_Php_Member_Abstract` | `zend/codegenerator/php/member/abstract.c` |
| [ ] | `CodeGenerator/Php/Member/Container.php` | `Zend_CodeGenerator_Php_Member_Container` | `zend/codegenerator/php/member/container.c` |
| [ ] | `CodeGenerator/Php/Method.php` | `Zend_CodeGenerator_Php_Method` | `zend/codegenerator/php/method.c` |
| [ ] | `CodeGenerator/Php/Parameter.php` | `Zend_CodeGenerator_Php_Parameter` | `zend/codegenerator/php/parameter.c` |
| [ ] | `CodeGenerator/Php/Parameter/DefaultValue.php` | `Zend_CodeGenerator_Php_Parameter_DefaultValue` | `zend/codegenerator/php/parameter/defaultvalue.c` |
| [ ] | `CodeGenerator/Php/Property.php` | `Zend_CodeGenerator_Php_Property` | `zend/codegenerator/php/property.c` |
| [ ] | `CodeGenerator/Php/Property/DefaultValue.php` | `Zend_CodeGenerator_Php_Property_DefaultValue` | `zend/codegenerator/php/property/defaultvalue.c` |

## Config (0/12)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Config/Exception.php` | `Zend_Config_Exception` | `zend/config/exception.c` |
| [ ] | `Config/Ini.php` | `Zend_Config_Ini` | `zend/config/ini.c` |
| [ ] | `Config/Json.php` | `Zend_Config_Json` | `zend/config/json.c` |
| [ ] | `Config/Writer.php` | `Zend_Config_Writer` | `zend/config/writer.c` |
| [ ] | `Config/Writer/Array.php` | `Zend_Config_Writer_Array` | `zend/config/writer/array.c` |
| [ ] | `Config/Writer/FileAbstract.php` | `Zend_Config_Writer_FileAbstract` | `zend/config/writer/fileabstract.c` |
| [ ] | `Config/Writer/Ini.php` | `Zend_Config_Writer_Ini` | `zend/config/writer/ini.c` |
| [ ] | `Config/Writer/Json.php` | `Zend_Config_Writer_Json` | `zend/config/writer/json.c` |
| [ ] | `Config/Writer/Xml.php` | `Zend_Config_Writer_Xml` | `zend/config/writer/xml.c` |
| [ ] | `Config/Writer/Yaml.php` | `Zend_Config_Writer_Yaml` | `zend/config/writer/yaml.c` |
| [ ] | `Config/Xml.php` | `Zend_Config_Xml` | `zend/config/xml.c` |
| [ ] | `Config/Yaml.php` | `Zend_Config_Yaml` | `zend/config/yaml.c` |

## Console (0/2)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Console/Getopt.php` | `Zend_Console_Getopt` | `zend/console/getopt.c` |
| [ ] | `Console/Getopt/Exception.php` | `Zend_Console_Getopt_Exception` | `zend/console/getopt/exception.c` |

## Controller (0/52)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Controller/Action.php` | `Zend_Controller_Action` | `zend/controller/action.c` |
| [ ] | `Controller/Action/Exception.php` | `Zend_Controller_Action_Exception` | `zend/controller/action/exception.c` |
| [ ] | `Controller/Action/Helper/Abstract.php` | `Zend_Controller_Action_Helper_Abstract` | `zend/controller/action/helper/abstract.c` |
| [ ] | `Controller/Action/Helper/ActionStack.php` | `Zend_Controller_Action_Helper_ActionStack` | `zend/controller/action/helper/actionstack.c` |
| [ ] | `Controller/Action/Helper/AjaxContext.php` | `Zend_Controller_Action_Helper_AjaxContext` | `zend/controller/action/helper/ajaxcontext.c` |
| [ ] | `Controller/Action/Helper/AutoComplete/Abstract.php` | `Zend_Controller_Action_Helper_AutoComplete_Abstract` | `zend/controller/action/helper/autocomplete/abstract.c` |
| [ ] | `Controller/Action/Helper/AutoCompleteDojo.php` | `Zend_Controller_Action_Helper_AutoCompleteDojo` | `zend/controller/action/helper/autocompletedojo.c` |
| [ ] | `Controller/Action/Helper/AutoCompleteScriptaculous.php` | `Zend_Controller_Action_Helper_AutoCompleteScriptaculous` | `zend/controller/action/helper/autocompletescriptaculous.c` |
| [ ] | `Controller/Action/Helper/Cache.php` | `Zend_Controller_Action_Helper_Cache` | `zend/controller/action/helper/cache.c` |
| [ ] | `Controller/Action/Helper/ContextSwitch.php` | `Zend_Controller_Action_Helper_ContextSwitch` | `zend/controller/action/helper/contextswitch.c` |
| [ ] | `Controller/Action/Helper/FlashMessenger.php` | `Zend_Controller_Action_Helper_FlashMessenger` | `zend/controller/action/helper/flashmessenger.c` |
| [ ] | `Controller/Action/Helper/Json.php` | `Zend_Controller_Action_Helper_Json` | `zend/controller/action/helper/json.c` |
| [ ] | `Controller/Action/Helper/Redirector.php` | `Zend_Controller_Action_Helper_Redirector` | `zend/controller/action/helper/redirector.c` |
| [ ] | `Controller/Action/Helper/Url.php` | `Zend_Controller_Action_Helper_Url` | `zend/controller/action/helper/url.c` |
| [ ] | `Controller/Action/Helper/ViewRenderer.php` | `Zend_Controller_Action_Helper_ViewRenderer` | `zend/controller/action/helper/viewrenderer.c` |
| [ ] | `Controller/Action/HelperBroker.php` | `Zend_Controller_Action_HelperBroker` | `zend/controller/action/helperbroker.c` |
| [ ] | `Controller/Action/HelperBroker/PriorityStack.php` | `Zend_Controller_Action_HelperBroker_PriorityStack` | `zend/controller/action/helperbroker/prioritystack.c` |
| [ ] | `Controller/Action/Interface.php` | `Zend_Controller_Action_Interface` | `zend/controller/action/interface.c` |
| [ ] | `Controller/Dispatcher/Abstract.php` | `Zend_Controller_Dispatcher_Abstract` | `zend/controller/dispatcher/abstract.c` |
| [ ] | `Controller/Dispatcher/Exception.php` | `Zend_Controller_Dispatcher_Exception` | `zend/controller/dispatcher/exception.c` |
| [ ] | `Controller/Dispatcher/Interface.php` | `Zend_Controller_Dispatcher_Interface` | `zend/controller/dispatcher/interface.c` |
| [ ] | `Controller/Dispatcher/Standard.php` | `Zend_Controller_Dispatcher_Standard` | `zend/controller/dispatcher/standard.c` |
| [ ] | `Controller/Exception.php` | `Zend_Controller_Exception` | `zend/controller/exception.c` |
| [ ] | `Controller/Front.php` | `Zend_Controller_Front` | `zend/controller/front.c` |
| [ ] | `Controller/Plugin/Abstract.php` | `Zend_Controller_Plugin_Abstract` | `zend/controller/plugin/abstract.c` |
| [ ] | `Controller/Plugin/ActionStack.php` | `Zend_Controller_Plugin_ActionStack` | `zend/controller/plugin/actionstack.c` |
| [ ] | `Controller/Plugin/Broker.php` | `Zend_Controller_Plugin_Broker` | `zend/controller/plugin/broker.c` |
| [ ] | `Controller/Plugin/ErrorHandler.php` | `Zend_Controller_Plugin_ErrorHandler` | `zend/controller/plugin/errorhandler.c` |
| [ ] | `Controller/Plugin/PutHandler.php` | `Zend_Controller_Plugin_PutHandler` | `zend/controller/plugin/puthandler.c` |
| [ ] | `Controller/Request/Abstract.php` | `Zend_Controller_Request_Abstract` | `zend/controller/request/abstract.c` |
| [ ] | `Controller/Request/Apache404.php` | `Zend_Controller_Request_Apache404` | `zend/controller/request/apache404.c` |
| [ ] | `Controller/Request/Exception.php` | `Zend_Controller_Request_Exception` | `zend/controller/request/exception.c` |
| [ ] | `Controller/Request/Http.php` | `Zend_Controller_Request_Http` | `zend/controller/request/http.c` |
| [ ] | `Controller/Request/HttpTestCase.php` | `Zend_Controller_Request_HttpTestCase` | `zend/controller/request/httptestcase.c` |
| [ ] | `Controller/Request/Simple.php` | `Zend_Controller_Request_Simple` | `zend/controller/request/simple.c` |
| [ ] | `Controller/Response/Abstract.php` | `Zend_Controller_Response_Abstract` | `zend/controller/response/abstract.c` |
| [ ] | `Controller/Response/Cli.php` | `Zend_Controller_Response_Cli` | `zend/controller/response/cli.c` |
| [ ] | `Controller/Response/Exception.php` | `Zend_Controller_Response_Exception` | `zend/controller/response/exception.c` |
| [ ] | `Controller/Response/Http.php` | `Zend_Controller_Response_Http` | `zend/controller/response/http.c` |
| [ ] | `Controller/Response/HttpTestCase.php` | `Zend_Controller_Response_HttpTestCase` | `zend/controller/response/httptestcase.c` |
| [ ] | `Controller/Router/Abstract.php` | `Zend_Controller_Router_Abstract` | `zend/controller/router/abstract.c` |
| [ ] | `Controller/Router/Exception.php` | `Zend_Controller_Router_Exception` | `zend/controller/router/exception.c` |
| [ ] | `Controller/Router/Interface.php` | `Zend_Controller_Router_Interface` | `zend/controller/router/interface.c` |
| [ ] | `Controller/Router/Rewrite.php` | `Zend_Controller_Router_Rewrite` | `zend/controller/router/rewrite.c` |
| [ ] | `Controller/Router/Route.php` | `Zend_Controller_Router_Route` | `zend/controller/router/route.c` |
| [ ] | `Controller/Router/Route/Abstract.php` | `Zend_Controller_Router_Route_Abstract` | `zend/controller/router/route/abstract.c` |
| [ ] | `Controller/Router/Route/Chain.php` | `Zend_Controller_Router_Route_Chain` | `zend/controller/router/route/chain.c` |
| [ ] | `Controller/Router/Route/Hostname.php` | `Zend_Controller_Router_Route_Hostname` | `zend/controller/router/route/hostname.c` |
| [ ] | `Controller/Router/Route/Interface.php` | `Zend_Controller_Router_Route_Interface` | `zend/controller/router/route/interface.c` |
| [ ] | `Controller/Router/Route/Module.php` | `Zend_Controller_Router_Route_Module` | `zend/controller/router/route/module.c` |
| [ ] | `Controller/Router/Route/Regex.php` | `Zend_Controller_Router_Route_Regex` | `zend/controller/router/route/regex.c` |
| [ ] | `Controller/Router/Route/Static.php` | `Zend_Controller_Router_Route_Static` | `zend/controller/router/route/static.c` |

## Core (Root) (1/43)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Acl.php` | `Zend_Acl` | `zend/acl.c` |
| [ ] | `Application.php` | `Zend_Application` | `zend/application.c` |
| [ ] | `Auth.php` | `Zend_Auth` | `zend/auth.c` |
| [ ] | `Barcode.php` | `Zend_Barcode` | `zend/barcode.c` |
| [ ] | `Cache.php` | `Zend_Cache` | `zend/cache.c` |
| [ ] | `Config.php` | `Zend_Config` | `zend/config.c` |
| [ ] | `Crypt.php` | `Zend_Crypt` | `zend/crypt.c` |
| [ ] | `Currency.php` | `Zend_Currency` | `zend/currency.c` |
| [ ] | `Date.php` | `Zend_Date` | `zend/date.c` |
| [ ] | `Db.php` | `Zend_Db` | `zend/db.c` |
| [ ] | `Debug.php` | `Zend_Debug` | `zend/debug.c` |
| [ ] | `Dojo.php` | `Zend_Dojo` | `zend/dojo.c` |
| [x] | `Exception.php` | `Zend_Exception` | `zend/exception.c` |
| [ ] | `Feed.php` | `Zend_Feed` | `zend/feed.c` |
| [ ] | `Filter.php` | `Zend_Filter` | `zend/filter.c` |
| [ ] | `Form.php` | `Zend_Form` | `zend/form.c` |
| [ ] | `Gdata.php` | `Zend_Gdata` | `zend/gdata.c` |
| [ ] | `Json.php` | `Zend_Json` | `zend/json.c` |
| [ ] | `Layout.php` | `Zend_Layout` | `zend/layout.c` |
| [ ] | `Ldap.php` | `Zend_Ldap` | `zend/ldap.c` |
| [ ] | `Loader.php` | `Zend_Loader` | `zend/loader.c` |
| [ ] | `Locale.php` | `Zend_Locale` | `zend/locale.c` |
| [ ] | `Log.php` | `Zend_Log` | `zend/log.c` |
| [ ] | `Mail.php` | `Zend_Mail` | `zend/mail.c` |
| [ ] | `Markup.php` | `Zend_Markup` | `zend/markup.c` |
| [ ] | `Memory.php` | `Zend_Memory` | `zend/memory.c` |
| [ ] | `Mime.php` | `Zend_Mime` | `zend/mime.c` |
| [ ] | `Navigation.php` | `Zend_Navigation` | `zend/navigation.c` |
| [ ] | `Oauth.php` | `Zend_Oauth` | `zend/oauth.c` |
| [ ] | `OpenId.php` | `Zend_OpenId` | `zend/openid.c` |
| [ ] | `Paginator.php` | `Zend_Paginator` | `zend/paginator.c` |
| [ ] | `Pdf.php` | `Zend_Pdf` | `zend/pdf.c` |
| [ ] | `ProgressBar.php` | `Zend_ProgressBar` | `zend/progressbar.c` |
| [ ] | `Queue.php` | `Zend_Queue` | `zend/queue.c` |
| [ ] | `Registry.php` | `Zend_Registry` | `zend/registry.c` |
| [ ] | `Serializer.php` | `Zend_Serializer` | `zend/serializer.c` |
| [ ] | `Session.php` | `Zend_Session` | `zend/session.c` |
| [ ] | `TimeSync.php` | `Zend_TimeSync` | `zend/timesync.c` |
| [ ] | `Translate.php` | `Zend_Translate` | `zend/translate.c` |
| [ ] | `Uri.php` | `Zend_Uri` | `zend/uri.c` |
| [ ] | `Validate.php` | `Zend_Validate` | `zend/validate.c` |
| [ ] | `Version.php` | `Zend_Version` | `zend/version.c` |
| [ ] | `View.php` | `Zend_View` | `zend/view.c` |

## Crypt (0/17)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Crypt/DiffieHellman.php` | `Zend_Crypt_DiffieHellman` | `zend/crypt/diffiehellman.c` |
| [ ] | `Crypt/DiffieHellman/Exception.php` | `Zend_Crypt_DiffieHellman_Exception` | `zend/crypt/diffiehellman/exception.c` |
| [ ] | `Crypt/Exception.php` | `Zend_Crypt_Exception` | `zend/crypt/exception.c` |
| [ ] | `Crypt/Hmac.php` | `Zend_Crypt_Hmac` | `zend/crypt/hmac.c` |
| [ ] | `Crypt/Hmac/Exception.php` | `Zend_Crypt_Hmac_Exception` | `zend/crypt/hmac/exception.c` |
| [ ] | `Crypt/Math.php` | `Zend_Crypt_Math` | `zend/crypt/math.c` |
| [ ] | `Crypt/Math/BigInteger.php` | `Zend_Crypt_Math_BigInteger` | `zend/crypt/math/biginteger.c` |
| [ ] | `Crypt/Math/BigInteger/Bcmath.php` | `Zend_Crypt_Math_BigInteger_Bcmath` | `zend/crypt/math/biginteger/bcmath.c` |
| [ ] | `Crypt/Math/BigInteger/Exception.php` | `Zend_Crypt_Math_BigInteger_Exception` | `zend/crypt/math/biginteger/exception.c` |
| [ ] | `Crypt/Math/BigInteger/Gmp.php` | `Zend_Crypt_Math_BigInteger_Gmp` | `zend/crypt/math/biginteger/gmp.c` |
| [ ] | `Crypt/Math/BigInteger/Interface.php` | `Zend_Crypt_Math_BigInteger_Interface` | `zend/crypt/math/biginteger/interface.c` |
| [ ] | `Crypt/Math/Exception.php` | `Zend_Crypt_Math_Exception` | `zend/crypt/math/exception.c` |
| [ ] | `Crypt/Rsa.php` | `Zend_Crypt_Rsa` | `zend/crypt/rsa.c` |
| [ ] | `Crypt/Rsa/Exception.php` | `Zend_Crypt_Rsa_Exception` | `zend/crypt/rsa/exception.c` |
| [ ] | `Crypt/Rsa/Key.php` | `Zend_Crypt_Rsa_Key` | `zend/crypt/rsa/key.c` |
| [ ] | `Crypt/Rsa/Key/Private.php` | `Zend_Crypt_Rsa_Key_Private` | `zend/crypt/rsa/key/private.c` |
| [ ] | `Crypt/Rsa/Key/Public.php` | `Zend_Crypt_Rsa_Key_Public` | `zend/crypt/rsa/key/public.c` |

## Currency (0/2)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Currency/CurrencyInterface.php` | `Zend_Currency_CurrencyInterface` | `zend/currency/currencyinterface.c` |
| [ ] | `Currency/Exception.php` | `Zend_Currency_Exception` | `zend/currency/exception.c` |

## Date (0/3)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Date/Cities.php` | `Zend_Date_Cities` | `zend/date/cities.c` |
| [ ] | `Date/DateObject.php` | `Zend_Date_DateObject` | `zend/date/dateobject.c` |
| [ ] | `Date/Exception.php` | `Zend_Date_Exception` | `zend/date/exception.c` |

## Db (0/57)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Db/Adapter/Abstract.php` | `Zend_Db_Adapter_Abstract` | `zend/db/adapter/abstract.c` |
| [ ] | `Db/Adapter/Db2.php` | `Zend_Db_Adapter_Db2` | `zend/db/adapter/db2.c` |
| [ ] | `Db/Adapter/Db2/Exception.php` | `Zend_Db_Adapter_Db2_Exception` | `zend/db/adapter/db2/exception.c` |
| [ ] | `Db/Adapter/Exception.php` | `Zend_Db_Adapter_Exception` | `zend/db/adapter/exception.c` |
| [ ] | `Db/Adapter/Mysqli.php` | `Zend_Db_Adapter_Mysqli` | `zend/db/adapter/mysqli.c` |
| [ ] | `Db/Adapter/Mysqli/Exception.php` | `Zend_Db_Adapter_Mysqli_Exception` | `zend/db/adapter/mysqli/exception.c` |
| [ ] | `Db/Adapter/Oracle.php` | `Zend_Db_Adapter_Oracle` | `zend/db/adapter/oracle.c` |
| [ ] | `Db/Adapter/Oracle/Exception.php` | `Zend_Db_Adapter_Oracle_Exception` | `zend/db/adapter/oracle/exception.c` |
| [ ] | `Db/Adapter/Pdo/Abstract.php` | `Zend_Db_Adapter_Pdo_Abstract` | `zend/db/adapter/pdo/abstract.c` |
| [ ] | `Db/Adapter/Pdo/Ibm.php` | `Zend_Db_Adapter_Pdo_Ibm` | `zend/db/adapter/pdo/ibm.c` |
| [ ] | `Db/Adapter/Pdo/Ibm/Db2.php` | `Zend_Db_Adapter_Pdo_Ibm_Db2` | `zend/db/adapter/pdo/ibm/db2.c` |
| [ ] | `Db/Adapter/Pdo/Ibm/Ids.php` | `Zend_Db_Adapter_Pdo_Ibm_Ids` | `zend/db/adapter/pdo/ibm/ids.c` |
| [ ] | `Db/Adapter/Pdo/Mssql.php` | `Zend_Db_Adapter_Pdo_Mssql` | `zend/db/adapter/pdo/mssql.c` |
| [ ] | `Db/Adapter/Pdo/Mysql.php` | `Zend_Db_Adapter_Pdo_Mysql` | `zend/db/adapter/pdo/mysql.c` |
| [ ] | `Db/Adapter/Pdo/Oci.php` | `Zend_Db_Adapter_Pdo_Oci` | `zend/db/adapter/pdo/oci.c` |
| [ ] | `Db/Adapter/Pdo/Pgsql.php` | `Zend_Db_Adapter_Pdo_Pgsql` | `zend/db/adapter/pdo/pgsql.c` |
| [ ] | `Db/Adapter/Pdo/Sqlite.php` | `Zend_Db_Adapter_Pdo_Sqlite` | `zend/db/adapter/pdo/sqlite.c` |
| [ ] | `Db/Adapter/Pdo/Sqlsrv.php` | `Zend_Db_Adapter_Pdo_Sqlsrv` | `zend/db/adapter/pdo/sqlsrv.c` |
| [ ] | `Db/Adapter/Sqlsrv.php` | `Zend_Db_Adapter_Sqlsrv` | `zend/db/adapter/sqlsrv.c` |
| [ ] | `Db/Adapter/Sqlsrv/Exception.php` | `Zend_Db_Adapter_Sqlsrv_Exception` | `zend/db/adapter/sqlsrv/exception.c` |
| [ ] | `Db/Exception.php` | `Zend_Db_Exception` | `zend/db/exception.c` |
| [ ] | `Db/Expr.php` | `Zend_Db_Expr` | `zend/db/expr.c` |
| [ ] | `Db/Profiler.php` | `Zend_Db_Profiler` | `zend/db/profiler.c` |
| [ ] | `Db/Profiler/Exception.php` | `Zend_Db_Profiler_Exception` | `zend/db/profiler/exception.c` |
| [ ] | `Db/Profiler/Firebug.php` | `Zend_Db_Profiler_Firebug` | `zend/db/profiler/firebug.c` |
| [ ] | `Db/Profiler/Query.php` | `Zend_Db_Profiler_Query` | `zend/db/profiler/query.c` |
| [ ] | `Db/Schema/AbstractChange.php` | `Zend_Db_Schema_AbstractChange` | `zend/db/schema/abstractchange.c` |
| [ ] | `Db/Schema/Exception.php` | `Zend_Db_Schema_Exception` | `zend/db/schema/exception.c` |
| [ ] | `Db/Schema/Manager.php` | `Zend_Db_Schema_Manager` | `zend/db/schema/manager.c` |
| [ ] | `Db/Select.php` | `Zend_Db_Select` | `zend/db/select.c` |
| [ ] | `Db/Select/Exception.php` | `Zend_Db_Select_Exception` | `zend/db/select/exception.c` |
| [ ] | `Db/Statement.php` | `Zend_Db_Statement` | `zend/db/statement.c` |
| [ ] | `Db/Statement/Db2.php` | `Zend_Db_Statement_Db2` | `zend/db/statement/db2.c` |
| [ ] | `Db/Statement/Db2/Exception.php` | `Zend_Db_Statement_Db2_Exception` | `zend/db/statement/db2/exception.c` |
| [ ] | `Db/Statement/Exception.php` | `Zend_Db_Statement_Exception` | `zend/db/statement/exception.c` |
| [ ] | `Db/Statement/Interface.php` | `Zend_Db_Statement_Interface` | `zend/db/statement/interface.c` |
| [ ] | `Db/Statement/Mysqli.php` | `Zend_Db_Statement_Mysqli` | `zend/db/statement/mysqli.c` |
| [ ] | `Db/Statement/Mysqli/Exception.php` | `Zend_Db_Statement_Mysqli_Exception` | `zend/db/statement/mysqli/exception.c` |
| [ ] | `Db/Statement/Oracle.php` | `Zend_Db_Statement_Oracle` | `zend/db/statement/oracle.c` |
| [ ] | `Db/Statement/Oracle/Exception.php` | `Zend_Db_Statement_Oracle_Exception` | `zend/db/statement/oracle/exception.c` |
| [ ] | `Db/Statement/Pdo.php` | `Zend_Db_Statement_Pdo` | `zend/db/statement/pdo.c` |
| [ ] | `Db/Statement/Pdo/Ibm.php` | `Zend_Db_Statement_Pdo_Ibm` | `zend/db/statement/pdo/ibm.c` |
| [ ] | `Db/Statement/Pdo/Oci.php` | `Zend_Db_Statement_Pdo_Oci` | `zend/db/statement/pdo/oci.c` |
| [ ] | `Db/Statement/Sqlsrv.php` | `Zend_Db_Statement_Sqlsrv` | `zend/db/statement/sqlsrv.c` |
| [ ] | `Db/Statement/Sqlsrv/Exception.php` | `Zend_Db_Statement_Sqlsrv_Exception` | `zend/db/statement/sqlsrv/exception.c` |
| [ ] | `Db/Table.php` | `Zend_Db_Table` | `zend/db/table.c` |
| [ ] | `Db/Table/Abstract.php` | `Zend_Db_Table_Abstract` | `zend/db/table/abstract.c` |
| [ ] | `Db/Table/Definition.php` | `Zend_Db_Table_Definition` | `zend/db/table/definition.c` |
| [ ] | `Db/Table/Exception.php` | `Zend_Db_Table_Exception` | `zend/db/table/exception.c` |
| [ ] | `Db/Table/Row.php` | `Zend_Db_Table_Row` | `zend/db/table/row.c` |
| [ ] | `Db/Table/Row/Abstract.php` | `Zend_Db_Table_Row_Abstract` | `zend/db/table/row/abstract.c` |
| [ ] | `Db/Table/Row/Exception.php` | `Zend_Db_Table_Row_Exception` | `zend/db/table/row/exception.c` |
| [ ] | `Db/Table/Rowset.php` | `Zend_Db_Table_Rowset` | `zend/db/table/rowset.c` |
| [ ] | `Db/Table/Rowset/Abstract.php` | `Zend_Db_Table_Rowset_Abstract` | `zend/db/table/rowset/abstract.c` |
| [ ] | `Db/Table/Rowset/Exception.php` | `Zend_Db_Table_Rowset_Exception` | `zend/db/table/rowset/exception.c` |
| [ ] | `Db/Table/Select.php` | `Zend_Db_Table_Select` | `zend/db/table/select.c` |
| [ ] | `Db/Table/Select/Exception.php` | `Zend_Db_Table_Select_Exception` | `zend/db/table/select/exception.c` |

## Dojo (0/72)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Dojo/BuildLayer.php` | `Zend_Dojo_BuildLayer` | `zend/dojo/buildlayer.c` |
| [ ] | `Dojo/Data.php` | `Zend_Dojo_Data` | `zend/dojo/data.c` |
| [ ] | `Dojo/Exception.php` | `Zend_Dojo_Exception` | `zend/dojo/exception.c` |
| [ ] | `Dojo/Form.php` | `Zend_Dojo_Form` | `zend/dojo/form.c` |
| [ ] | `Dojo/Form/Decorator/AccordionContainer.php` | `Zend_Dojo_Form_Decorator_AccordionContainer` | `zend/dojo/form/decorator/accordioncontainer.c` |
| [ ] | `Dojo/Form/Decorator/AccordionPane.php` | `Zend_Dojo_Form_Decorator_AccordionPane` | `zend/dojo/form/decorator/accordionpane.c` |
| [ ] | `Dojo/Form/Decorator/BorderContainer.php` | `Zend_Dojo_Form_Decorator_BorderContainer` | `zend/dojo/form/decorator/bordercontainer.c` |
| [ ] | `Dojo/Form/Decorator/ContentPane.php` | `Zend_Dojo_Form_Decorator_ContentPane` | `zend/dojo/form/decorator/contentpane.c` |
| [ ] | `Dojo/Form/Decorator/DijitContainer.php` | `Zend_Dojo_Form_Decorator_DijitContainer` | `zend/dojo/form/decorator/dijitcontainer.c` |
| [ ] | `Dojo/Form/Decorator/DijitElement.php` | `Zend_Dojo_Form_Decorator_DijitElement` | `zend/dojo/form/decorator/dijitelement.c` |
| [ ] | `Dojo/Form/Decorator/DijitForm.php` | `Zend_Dojo_Form_Decorator_DijitForm` | `zend/dojo/form/decorator/dijitform.c` |
| [ ] | `Dojo/Form/Decorator/SplitContainer.php` | `Zend_Dojo_Form_Decorator_SplitContainer` | `zend/dojo/form/decorator/splitcontainer.c` |
| [ ] | `Dojo/Form/Decorator/StackContainer.php` | `Zend_Dojo_Form_Decorator_StackContainer` | `zend/dojo/form/decorator/stackcontainer.c` |
| [ ] | `Dojo/Form/Decorator/TabContainer.php` | `Zend_Dojo_Form_Decorator_TabContainer` | `zend/dojo/form/decorator/tabcontainer.c` |
| [ ] | `Dojo/Form/DisplayGroup.php` | `Zend_Dojo_Form_DisplayGroup` | `zend/dojo/form/displaygroup.c` |
| [ ] | `Dojo/Form/Element/Button.php` | `Zend_Dojo_Form_Element_Button` | `zend/dojo/form/element/button.c` |
| [ ] | `Dojo/Form/Element/CheckBox.php` | `Zend_Dojo_Form_Element_CheckBox` | `zend/dojo/form/element/checkbox.c` |
| [ ] | `Dojo/Form/Element/ComboBox.php` | `Zend_Dojo_Form_Element_ComboBox` | `zend/dojo/form/element/combobox.c` |
| [ ] | `Dojo/Form/Element/CurrencyTextBox.php` | `Zend_Dojo_Form_Element_CurrencyTextBox` | `zend/dojo/form/element/currencytextbox.c` |
| [ ] | `Dojo/Form/Element/DateTextBox.php` | `Zend_Dojo_Form_Element_DateTextBox` | `zend/dojo/form/element/datetextbox.c` |
| [ ] | `Dojo/Form/Element/Dijit.php` | `Zend_Dojo_Form_Element_Dijit` | `zend/dojo/form/element/dijit.c` |
| [ ] | `Dojo/Form/Element/DijitMulti.php` | `Zend_Dojo_Form_Element_DijitMulti` | `zend/dojo/form/element/dijitmulti.c` |
| [ ] | `Dojo/Form/Element/Editor.php` | `Zend_Dojo_Form_Element_Editor` | `zend/dojo/form/element/editor.c` |
| [ ] | `Dojo/Form/Element/FilteringSelect.php` | `Zend_Dojo_Form_Element_FilteringSelect` | `zend/dojo/form/element/filteringselect.c` |
| [ ] | `Dojo/Form/Element/HorizontalSlider.php` | `Zend_Dojo_Form_Element_HorizontalSlider` | `zend/dojo/form/element/horizontalslider.c` |
| [ ] | `Dojo/Form/Element/NumberSpinner.php` | `Zend_Dojo_Form_Element_NumberSpinner` | `zend/dojo/form/element/numberspinner.c` |
| [ ] | `Dojo/Form/Element/NumberTextBox.php` | `Zend_Dojo_Form_Element_NumberTextBox` | `zend/dojo/form/element/numbertextbox.c` |
| [ ] | `Dojo/Form/Element/PasswordTextBox.php` | `Zend_Dojo_Form_Element_PasswordTextBox` | `zend/dojo/form/element/passwordtextbox.c` |
| [ ] | `Dojo/Form/Element/RadioButton.php` | `Zend_Dojo_Form_Element_RadioButton` | `zend/dojo/form/element/radiobutton.c` |
| [ ] | `Dojo/Form/Element/SimpleTextarea.php` | `Zend_Dojo_Form_Element_SimpleTextarea` | `zend/dojo/form/element/simpletextarea.c` |
| [ ] | `Dojo/Form/Element/Slider.php` | `Zend_Dojo_Form_Element_Slider` | `zend/dojo/form/element/slider.c` |
| [ ] | `Dojo/Form/Element/SubmitButton.php` | `Zend_Dojo_Form_Element_SubmitButton` | `zend/dojo/form/element/submitbutton.c` |
| [ ] | `Dojo/Form/Element/Textarea.php` | `Zend_Dojo_Form_Element_Textarea` | `zend/dojo/form/element/textarea.c` |
| [ ] | `Dojo/Form/Element/TextBox.php` | `Zend_Dojo_Form_Element_TextBox` | `zend/dojo/form/element/textbox.c` |
| [ ] | `Dojo/Form/Element/TimeTextBox.php` | `Zend_Dojo_Form_Element_TimeTextBox` | `zend/dojo/form/element/timetextbox.c` |
| [ ] | `Dojo/Form/Element/ValidationTextBox.php` | `Zend_Dojo_Form_Element_ValidationTextBox` | `zend/dojo/form/element/validationtextbox.c` |
| [ ] | `Dojo/Form/Element/VerticalSlider.php` | `Zend_Dojo_Form_Element_VerticalSlider` | `zend/dojo/form/element/verticalslider.c` |
| [ ] | `Dojo/Form/SubForm.php` | `Zend_Dojo_Form_SubForm` | `zend/dojo/form/subform.c` |
| [ ] | `Dojo/View/Exception.php` | `Zend_Dojo_View_Exception` | `zend/dojo/view/exception.c` |
| [ ] | `Dojo/View/Helper/AccordionContainer.php` | `Zend_Dojo_View_Helper_AccordionContainer` | `zend/dojo/view/helper/accordioncontainer.c` |
| [ ] | `Dojo/View/Helper/AccordionPane.php` | `Zend_Dojo_View_Helper_AccordionPane` | `zend/dojo/view/helper/accordionpane.c` |
| [ ] | `Dojo/View/Helper/BorderContainer.php` | `Zend_Dojo_View_Helper_BorderContainer` | `zend/dojo/view/helper/bordercontainer.c` |
| [ ] | `Dojo/View/Helper/Button.php` | `Zend_Dojo_View_Helper_Button` | `zend/dojo/view/helper/button.c` |
| [ ] | `Dojo/View/Helper/CheckBox.php` | `Zend_Dojo_View_Helper_CheckBox` | `zend/dojo/view/helper/checkbox.c` |
| [ ] | `Dojo/View/Helper/ComboBox.php` | `Zend_Dojo_View_Helper_ComboBox` | `zend/dojo/view/helper/combobox.c` |
| [ ] | `Dojo/View/Helper/ContentPane.php` | `Zend_Dojo_View_Helper_ContentPane` | `zend/dojo/view/helper/contentpane.c` |
| [ ] | `Dojo/View/Helper/CurrencyTextBox.php` | `Zend_Dojo_View_Helper_CurrencyTextBox` | `zend/dojo/view/helper/currencytextbox.c` |
| [ ] | `Dojo/View/Helper/CustomDijit.php` | `Zend_Dojo_View_Helper_CustomDijit` | `zend/dojo/view/helper/customdijit.c` |
| [ ] | `Dojo/View/Helper/DateTextBox.php` | `Zend_Dojo_View_Helper_DateTextBox` | `zend/dojo/view/helper/datetextbox.c` |
| [ ] | `Dojo/View/Helper/Dijit.php` | `Zend_Dojo_View_Helper_Dijit` | `zend/dojo/view/helper/dijit.c` |
| [ ] | `Dojo/View/Helper/DijitContainer.php` | `Zend_Dojo_View_Helper_DijitContainer` | `zend/dojo/view/helper/dijitcontainer.c` |
| [ ] | `Dojo/View/Helper/Dojo.php` | `Zend_Dojo_View_Helper_Dojo` | `zend/dojo/view/helper/dojo.c` |
| [ ] | `Dojo/View/Helper/Dojo/Container.php` | `Zend_Dojo_View_Helper_Dojo_Container` | `zend/dojo/view/helper/dojo/container.c` |
| [ ] | `Dojo/View/Helper/Editor.php` | `Zend_Dojo_View_Helper_Editor` | `zend/dojo/view/helper/editor.c` |
| [ ] | `Dojo/View/Helper/FilteringSelect.php` | `Zend_Dojo_View_Helper_FilteringSelect` | `zend/dojo/view/helper/filteringselect.c` |
| [ ] | `Dojo/View/Helper/Form.php` | `Zend_Dojo_View_Helper_Form` | `zend/dojo/view/helper/form.c` |
| [ ] | `Dojo/View/Helper/HorizontalSlider.php` | `Zend_Dojo_View_Helper_HorizontalSlider` | `zend/dojo/view/helper/horizontalslider.c` |
| [ ] | `Dojo/View/Helper/NumberSpinner.php` | `Zend_Dojo_View_Helper_NumberSpinner` | `zend/dojo/view/helper/numberspinner.c` |
| [ ] | `Dojo/View/Helper/NumberTextBox.php` | `Zend_Dojo_View_Helper_NumberTextBox` | `zend/dojo/view/helper/numbertextbox.c` |
| [ ] | `Dojo/View/Helper/PasswordTextBox.php` | `Zend_Dojo_View_Helper_PasswordTextBox` | `zend/dojo/view/helper/passwordtextbox.c` |
| [ ] | `Dojo/View/Helper/RadioButton.php` | `Zend_Dojo_View_Helper_RadioButton` | `zend/dojo/view/helper/radiobutton.c` |
| [ ] | `Dojo/View/Helper/SimpleTextarea.php` | `Zend_Dojo_View_Helper_SimpleTextarea` | `zend/dojo/view/helper/simpletextarea.c` |
| [ ] | `Dojo/View/Helper/Slider.php` | `Zend_Dojo_View_Helper_Slider` | `zend/dojo/view/helper/slider.c` |
| [ ] | `Dojo/View/Helper/SplitContainer.php` | `Zend_Dojo_View_Helper_SplitContainer` | `zend/dojo/view/helper/splitcontainer.c` |
| [ ] | `Dojo/View/Helper/StackContainer.php` | `Zend_Dojo_View_Helper_StackContainer` | `zend/dojo/view/helper/stackcontainer.c` |
| [ ] | `Dojo/View/Helper/SubmitButton.php` | `Zend_Dojo_View_Helper_SubmitButton` | `zend/dojo/view/helper/submitbutton.c` |
| [ ] | `Dojo/View/Helper/TabContainer.php` | `Zend_Dojo_View_Helper_TabContainer` | `zend/dojo/view/helper/tabcontainer.c` |
| [ ] | `Dojo/View/Helper/Textarea.php` | `Zend_Dojo_View_Helper_Textarea` | `zend/dojo/view/helper/textarea.c` |
| [ ] | `Dojo/View/Helper/TextBox.php` | `Zend_Dojo_View_Helper_TextBox` | `zend/dojo/view/helper/textbox.c` |
| [ ] | `Dojo/View/Helper/TimeTextBox.php` | `Zend_Dojo_View_Helper_TimeTextBox` | `zend/dojo/view/helper/timetextbox.c` |
| [ ] | `Dojo/View/Helper/ValidationTextBox.php` | `Zend_Dojo_View_Helper_ValidationTextBox` | `zend/dojo/view/helper/validationtextbox.c` |
| [ ] | `Dojo/View/Helper/VerticalSlider.php` | `Zend_Dojo_View_Helper_VerticalSlider` | `zend/dojo/view/helper/verticalslider.c` |

## Dom (0/4)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Dom/Exception.php` | `Zend_Dom_Exception` | `zend/dom/exception.c` |
| [ ] | `Dom/Query.php` | `Zend_Dom_Query` | `zend/dom/query.c` |
| [ ] | `Dom/Query/Css2Xpath.php` | `Zend_Dom_Query_Css2Xpath` | `zend/dom/query/css2xpath.c` |
| [ ] | `Dom/Query/Result.php` | `Zend_Dom_Query_Result` | `zend/dom/query/result.c` |

## EventManager (0/17)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `EventManager/Event.php` | `Zend_EventManager_Event` | `zend/eventmanager/event.c` |
| [ ] | `EventManager/EventCollection.php` | `Zend_EventManager_EventCollection` | `zend/eventmanager/eventcollection.c` |
| [ ] | `EventManager/EventDescription.php` | `Zend_EventManager_EventDescription` | `zend/eventmanager/eventdescription.c` |
| [ ] | `EventManager/EventManager.php` | `Zend_EventManager_EventManager` | `zend/eventmanager/eventmanager.c` |
| [ ] | `EventManager/EventManagerAware.php` | `Zend_EventManager_EventManagerAware` | `zend/eventmanager/eventmanageraware.c` |
| [ ] | `EventManager/Exception.php` | `Zend_EventManager_Exception` | `zend/eventmanager/exception.c` |
| [ ] | `EventManager/Exception/InvalidArgumentException.php` | `Zend_EventManager_Exception_InvalidArgumentException` | `zend/eventmanager/exception/invalidargumentexception.c` |
| [ ] | `EventManager/Filter.php` | `Zend_EventManager_Filter` | `zend/eventmanager/filter.c` |
| [ ] | `EventManager/Filter/FilterIterator.php` | `Zend_EventManager_Filter_FilterIterator` | `zend/eventmanager/filter/filteriterator.c` |
| [ ] | `EventManager/FilterChain.php` | `Zend_EventManager_FilterChain` | `zend/eventmanager/filterchain.c` |
| [ ] | `EventManager/GlobalEventManager.php` | `Zend_EventManager_GlobalEventManager` | `zend/eventmanager/globaleventmanager.c` |
| [ ] | `EventManager/ListenerAggregate.php` | `Zend_EventManager_ListenerAggregate` | `zend/eventmanager/listeneraggregate.c` |
| [ ] | `EventManager/ResponseCollection.php` | `Zend_EventManager_ResponseCollection` | `zend/eventmanager/responsecollection.c` |
| [ ] | `EventManager/SharedEventCollection.php` | `Zend_EventManager_SharedEventCollection` | `zend/eventmanager/sharedeventcollection.c` |
| [ ] | `EventManager/SharedEventCollectionAware.php` | `Zend_EventManager_SharedEventCollectionAware` | `zend/eventmanager/sharedeventcollectionaware.c` |
| [ ] | `EventManager/SharedEventManager.php` | `Zend_EventManager_SharedEventManager` | `zend/eventmanager/sharedeventmanager.c` |
| [ ] | `EventManager/StaticEventManager.php` | `Zend_EventManager_StaticEventManager` | `zend/eventmanager/staticeventmanager.c` |

## Feed (0/84)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Feed/Abstract.php` | `Zend_Feed_Abstract` | `zend/feed/abstract.c` |
| [ ] | `Feed/Atom.php` | `Zend_Feed_Atom` | `zend/feed/atom.c` |
| [ ] | `Feed/Builder.php` | `Zend_Feed_Builder` | `zend/feed/builder.c` |
| [ ] | `Feed/Builder/Entry.php` | `Zend_Feed_Builder_Entry` | `zend/feed/builder/entry.c` |
| [ ] | `Feed/Builder/Exception.php` | `Zend_Feed_Builder_Exception` | `zend/feed/builder/exception.c` |
| [ ] | `Feed/Builder/Header.php` | `Zend_Feed_Builder_Header` | `zend/feed/builder/header.c` |
| [ ] | `Feed/Builder/Header/Itunes.php` | `Zend_Feed_Builder_Header_Itunes` | `zend/feed/builder/header/itunes.c` |
| [ ] | `Feed/Builder/Interface.php` | `Zend_Feed_Builder_Interface` | `zend/feed/builder/interface.c` |
| [ ] | `Feed/Element.php` | `Zend_Feed_Element` | `zend/feed/element.c` |
| [ ] | `Feed/Entry/Abstract.php` | `Zend_Feed_Entry_Abstract` | `zend/feed/entry/abstract.c` |
| [ ] | `Feed/Entry/Atom.php` | `Zend_Feed_Entry_Atom` | `zend/feed/entry/atom.c` |
| [ ] | `Feed/Entry/Rss.php` | `Zend_Feed_Entry_Rss` | `zend/feed/entry/rss.c` |
| [ ] | `Feed/Exception.php` | `Zend_Feed_Exception` | `zend/feed/exception.c` |
| [ ] | `Feed/Pubsubhubbub.php` | `Zend_Feed_Pubsubhubbub` | `zend/feed/pubsubhubbub.c` |
| [ ] | `Feed/Pubsubhubbub/CallbackAbstract.php` | `Zend_Feed_Pubsubhubbub_CallbackAbstract` | `zend/feed/pubsubhubbub/callbackabstract.c` |
| [ ] | `Feed/Pubsubhubbub/CallbackInterface.php` | `Zend_Feed_Pubsubhubbub_CallbackInterface` | `zend/feed/pubsubhubbub/callbackinterface.c` |
| [ ] | `Feed/Pubsubhubbub/Exception.php` | `Zend_Feed_Pubsubhubbub_Exception` | `zend/feed/pubsubhubbub/exception.c` |
| [ ] | `Feed/Pubsubhubbub/HttpResponse.php` | `Zend_Feed_Pubsubhubbub_HttpResponse` | `zend/feed/pubsubhubbub/httpresponse.c` |
| [ ] | `Feed/Pubsubhubbub/Model/ModelAbstract.php` | `Zend_Feed_Pubsubhubbub_Model_ModelAbstract` | `zend/feed/pubsubhubbub/model/modelabstract.c` |
| [ ] | `Feed/Pubsubhubbub/Model/Subscription.php` | `Zend_Feed_Pubsubhubbub_Model_Subscription` | `zend/feed/pubsubhubbub/model/subscription.c` |
| [ ] | `Feed/Pubsubhubbub/Model/SubscriptionInterface.php` | `Zend_Feed_Pubsubhubbub_Model_SubscriptionInterface` | `zend/feed/pubsubhubbub/model/subscriptioninterface.c` |
| [ ] | `Feed/Pubsubhubbub/Publisher.php` | `Zend_Feed_Pubsubhubbub_Publisher` | `zend/feed/pubsubhubbub/publisher.c` |
| [ ] | `Feed/Pubsubhubbub/Subscriber.php` | `Zend_Feed_Pubsubhubbub_Subscriber` | `zend/feed/pubsubhubbub/subscriber.c` |
| [ ] | `Feed/Pubsubhubbub/Subscriber/Callback.php` | `Zend_Feed_Pubsubhubbub_Subscriber_Callback` | `zend/feed/pubsubhubbub/subscriber/callback.c` |
| [ ] | `Feed/Reader.php` | `Zend_Feed_Reader` | `zend/feed/reader.c` |
| [ ] | `Feed/Reader/Collection.php` | `Zend_Feed_Reader_Collection` | `zend/feed/reader/collection.c` |
| [ ] | `Feed/Reader/Collection/Author.php` | `Zend_Feed_Reader_Collection_Author` | `zend/feed/reader/collection/author.c` |
| [ ] | `Feed/Reader/Collection/Category.php` | `Zend_Feed_Reader_Collection_Category` | `zend/feed/reader/collection/category.c` |
| [ ] | `Feed/Reader/Collection/CollectionAbstract.php` | `Zend_Feed_Reader_Collection_CollectionAbstract` | `zend/feed/reader/collection/collectionabstract.c` |
| [ ] | `Feed/Reader/Entry/Atom.php` | `Zend_Feed_Reader_Entry_Atom` | `zend/feed/reader/entry/atom.c` |
| [ ] | `Feed/Reader/Entry/Rss.php` | `Zend_Feed_Reader_Entry_Rss` | `zend/feed/reader/entry/rss.c` |
| [ ] | `Feed/Reader/EntryAbstract.php` | `Zend_Feed_Reader_EntryAbstract` | `zend/feed/reader/entryabstract.c` |
| [ ] | `Feed/Reader/EntryInterface.php` | `Zend_Feed_Reader_EntryInterface` | `zend/feed/reader/entryinterface.c` |
| [ ] | `Feed/Reader/Extension/Atom/Entry.php` | `Zend_Feed_Reader_Extension_Atom_Entry` | `zend/feed/reader/extension/atom/entry.c` |
| [ ] | `Feed/Reader/Extension/Atom/Feed.php` | `Zend_Feed_Reader_Extension_Atom_Feed` | `zend/feed/reader/extension/atom/feed.c` |
| [ ] | `Feed/Reader/Extension/Content/Entry.php` | `Zend_Feed_Reader_Extension_Content_Entry` | `zend/feed/reader/extension/content/entry.c` |
| [ ] | `Feed/Reader/Extension/CreativeCommons/Entry.php` | `Zend_Feed_Reader_Extension_CreativeCommons_Entry` | `zend/feed/reader/extension/creativecommons/entry.c` |
| [ ] | `Feed/Reader/Extension/CreativeCommons/Feed.php` | `Zend_Feed_Reader_Extension_CreativeCommons_Feed` | `zend/feed/reader/extension/creativecommons/feed.c` |
| [ ] | `Feed/Reader/Extension/DublinCore/Entry.php` | `Zend_Feed_Reader_Extension_DublinCore_Entry` | `zend/feed/reader/extension/dublincore/entry.c` |
| [ ] | `Feed/Reader/Extension/DublinCore/Feed.php` | `Zend_Feed_Reader_Extension_DublinCore_Feed` | `zend/feed/reader/extension/dublincore/feed.c` |
| [ ] | `Feed/Reader/Extension/EntryAbstract.php` | `Zend_Feed_Reader_Extension_EntryAbstract` | `zend/feed/reader/extension/entryabstract.c` |
| [ ] | `Feed/Reader/Extension/FeedAbstract.php` | `Zend_Feed_Reader_Extension_FeedAbstract` | `zend/feed/reader/extension/feedabstract.c` |
| [ ] | `Feed/Reader/Extension/Podcast/Entry.php` | `Zend_Feed_Reader_Extension_Podcast_Entry` | `zend/feed/reader/extension/podcast/entry.c` |
| [ ] | `Feed/Reader/Extension/Podcast/Feed.php` | `Zend_Feed_Reader_Extension_Podcast_Feed` | `zend/feed/reader/extension/podcast/feed.c` |
| [ ] | `Feed/Reader/Extension/Slash/Entry.php` | `Zend_Feed_Reader_Extension_Slash_Entry` | `zend/feed/reader/extension/slash/entry.c` |
| [ ] | `Feed/Reader/Extension/Syndication/Feed.php` | `Zend_Feed_Reader_Extension_Syndication_Feed` | `zend/feed/reader/extension/syndication/feed.c` |
| [ ] | `Feed/Reader/Extension/Thread/Entry.php` | `Zend_Feed_Reader_Extension_Thread_Entry` | `zend/feed/reader/extension/thread/entry.c` |
| [ ] | `Feed/Reader/Extension/WellFormedWeb/Entry.php` | `Zend_Feed_Reader_Extension_WellFormedWeb_Entry` | `zend/feed/reader/extension/wellformedweb/entry.c` |
| [ ] | `Feed/Reader/Feed/Atom.php` | `Zend_Feed_Reader_Feed_Atom` | `zend/feed/reader/feed/atom.c` |
| [ ] | `Feed/Reader/Feed/Atom/Source.php` | `Zend_Feed_Reader_Feed_Atom_Source` | `zend/feed/reader/feed/atom/source.c` |
| [ ] | `Feed/Reader/Feed/Rss.php` | `Zend_Feed_Reader_Feed_Rss` | `zend/feed/reader/feed/rss.c` |
| [ ] | `Feed/Reader/FeedAbstract.php` | `Zend_Feed_Reader_FeedAbstract` | `zend/feed/reader/feedabstract.c` |
| [ ] | `Feed/Reader/FeedInterface.php` | `Zend_Feed_Reader_FeedInterface` | `zend/feed/reader/feedinterface.c` |
| [ ] | `Feed/Reader/FeedSet.php` | `Zend_Feed_Reader_FeedSet` | `zend/feed/reader/feedset.c` |
| [ ] | `Feed/Rss.php` | `Zend_Feed_Rss` | `zend/feed/rss.c` |
| [ ] | `Feed/Writer.php` | `Zend_Feed_Writer` | `zend/feed/writer.c` |
| [ ] | `Feed/Writer/Deleted.php` | `Zend_Feed_Writer_Deleted` | `zend/feed/writer/deleted.c` |
| [ ] | `Feed/Writer/Entry.php` | `Zend_Feed_Writer_Entry` | `zend/feed/writer/entry.c` |
| [ ] | `Feed/Writer/Exception/InvalidMethodException.php` | `Zend_Feed_Writer_Exception_InvalidMethodException` | `zend/feed/writer/exception/invalidmethodexception.c` |
| [ ] | `Feed/Writer/Extension/Atom/Renderer/Feed.php` | `Zend_Feed_Writer_Extension_Atom_Renderer_Feed` | `zend/feed/writer/extension/atom/renderer/feed.c` |
| [ ] | `Feed/Writer/Extension/Content/Renderer/Entry.php` | `Zend_Feed_Writer_Extension_Content_Renderer_Entry` | `zend/feed/writer/extension/content/renderer/entry.c` |
| [ ] | `Feed/Writer/Extension/DublinCore/Renderer/Entry.php` | `Zend_Feed_Writer_Extension_DublinCore_Renderer_Entry` | `zend/feed/writer/extension/dublincore/renderer/entry.c` |
| [ ] | `Feed/Writer/Extension/DublinCore/Renderer/Feed.php` | `Zend_Feed_Writer_Extension_DublinCore_Renderer_Feed` | `zend/feed/writer/extension/dublincore/renderer/feed.c` |
| [ ] | `Feed/Writer/Extension/ITunes/Entry.php` | `Zend_Feed_Writer_Extension_ITunes_Entry` | `zend/feed/writer/extension/itunes/entry.c` |
| [ ] | `Feed/Writer/Extension/ITunes/Feed.php` | `Zend_Feed_Writer_Extension_ITunes_Feed` | `zend/feed/writer/extension/itunes/feed.c` |
| [ ] | `Feed/Writer/Extension/ITunes/Renderer/Entry.php` | `Zend_Feed_Writer_Extension_ITunes_Renderer_Entry` | `zend/feed/writer/extension/itunes/renderer/entry.c` |
| [ ] | `Feed/Writer/Extension/ITunes/Renderer/Feed.php` | `Zend_Feed_Writer_Extension_ITunes_Renderer_Feed` | `zend/feed/writer/extension/itunes/renderer/feed.c` |
| [ ] | `Feed/Writer/Extension/RendererAbstract.php` | `Zend_Feed_Writer_Extension_RendererAbstract` | `zend/feed/writer/extension/rendererabstract.c` |
| [ ] | `Feed/Writer/Extension/RendererInterface.php` | `Zend_Feed_Writer_Extension_RendererInterface` | `zend/feed/writer/extension/rendererinterface.c` |
| [ ] | `Feed/Writer/Extension/Slash/Renderer/Entry.php` | `Zend_Feed_Writer_Extension_Slash_Renderer_Entry` | `zend/feed/writer/extension/slash/renderer/entry.c` |
| [ ] | `Feed/Writer/Extension/Threading/Renderer/Entry.php` | `Zend_Feed_Writer_Extension_Threading_Renderer_Entry` | `zend/feed/writer/extension/threading/renderer/entry.c` |
| [ ] | `Feed/Writer/Extension/WellFormedWeb/Renderer/Entry.php` | `Zend_Feed_Writer_Extension_WellFormedWeb_Renderer_Entry` | `zend/feed/writer/extension/wellformedweb/renderer/entry.c` |
| [ ] | `Feed/Writer/Feed.php` | `Zend_Feed_Writer_Feed` | `zend/feed/writer/feed.c` |
| [ ] | `Feed/Writer/Feed/FeedAbstract.php` | `Zend_Feed_Writer_Feed_FeedAbstract` | `zend/feed/writer/feed/feedabstract.c` |
| [ ] | `Feed/Writer/Renderer/Entry/Atom.php` | `Zend_Feed_Writer_Renderer_Entry_Atom` | `zend/feed/writer/renderer/entry/atom.c` |
| [ ] | `Feed/Writer/Renderer/Entry/Atom/Deleted.php` | `Zend_Feed_Writer_Renderer_Entry_Atom_Deleted` | `zend/feed/writer/renderer/entry/atom/deleted.c` |
| [ ] | `Feed/Writer/Renderer/Entry/Rss.php` | `Zend_Feed_Writer_Renderer_Entry_Rss` | `zend/feed/writer/renderer/entry/rss.c` |
| [ ] | `Feed/Writer/Renderer/Feed/Atom.php` | `Zend_Feed_Writer_Renderer_Feed_Atom` | `zend/feed/writer/renderer/feed/atom.c` |
| [ ] | `Feed/Writer/Renderer/Feed/Atom/AtomAbstract.php` | `Zend_Feed_Writer_Renderer_Feed_Atom_AtomAbstract` | `zend/feed/writer/renderer/feed/atom/atomabstract.c` |
| [ ] | `Feed/Writer/Renderer/Feed/Atom/Source.php` | `Zend_Feed_Writer_Renderer_Feed_Atom_Source` | `zend/feed/writer/renderer/feed/atom/source.c` |
| [ ] | `Feed/Writer/Renderer/Feed/Rss.php` | `Zend_Feed_Writer_Renderer_Feed_Rss` | `zend/feed/writer/renderer/feed/rss.c` |
| [ ] | `Feed/Writer/Renderer/RendererAbstract.php` | `Zend_Feed_Writer_Renderer_RendererAbstract` | `zend/feed/writer/renderer/rendererabstract.c` |
| [ ] | `Feed/Writer/Renderer/RendererInterface.php` | `Zend_Feed_Writer_Renderer_RendererInterface` | `zend/feed/writer/renderer/rendererinterface.c` |
| [ ] | `Feed/Writer/Source.php` | `Zend_Feed_Writer_Source` | `zend/feed/writer/source.c` |

## File (0/6)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `File/ClassFileLocator.php` | `Zend_File_ClassFileLocator` | `zend/file/classfilelocator.c` |
| [ ] | `File/PhpClassFile.php` | `Zend_File_PhpClassFile` | `zend/file/phpclassfile.c` |
| [ ] | `File/Transfer.php` | `Zend_File_Transfer` | `zend/file/transfer.c` |
| [ ] | `File/Transfer/Adapter/Abstract.php` | `Zend_File_Transfer_Adapter_Abstract` | `zend/file/transfer/adapter/abstract.c` |
| [ ] | `File/Transfer/Adapter/Http.php` | `Zend_File_Transfer_Adapter_Http` | `zend/file/transfer/adapter/http.c` |
| [ ] | `File/Transfer/Exception.php` | `Zend_File_Transfer_Exception` | `zend/file/transfer/exception.c` |

## Filter (1/56)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Filter/Alnum.php` | `Zend_Filter_Alnum` | `zend/filter/alnum.c` |
| [ ] | `Filter/Alpha.php` | `Zend_Filter_Alpha` | `zend/filter/alpha.c` |
| [ ] | `Filter/BaseName.php` | `Zend_Filter_BaseName` | `zend/filter/basename.c` |
| [ ] | `Filter/Boolean.php` | `Zend_Filter_Boolean` | `zend/filter/boolean.c` |
| [ ] | `Filter/Callback.php` | `Zend_Filter_Callback` | `zend/filter/callback.c` |
| [ ] | `Filter/Compress.php` | `Zend_Filter_Compress` | `zend/filter/compress.c` |
| [ ] | `Filter/Compress/Bz2.php` | `Zend_Filter_Compress_Bz2` | `zend/filter/compress/bz2.c` |
| [ ] | `Filter/Compress/CompressAbstract.php` | `Zend_Filter_Compress_CompressAbstract` | `zend/filter/compress/compressabstract.c` |
| [ ] | `Filter/Compress/CompressInterface.php` | `Zend_Filter_Compress_CompressInterface` | `zend/filter/compress/compressinterface.c` |
| [ ] | `Filter/Compress/Gz.php` | `Zend_Filter_Compress_Gz` | `zend/filter/compress/gz.c` |
| [ ] | `Filter/Compress/Lzf.php` | `Zend_Filter_Compress_Lzf` | `zend/filter/compress/lzf.c` |
| [ ] | `Filter/Compress/Rar.php` | `Zend_Filter_Compress_Rar` | `zend/filter/compress/rar.c` |
| [ ] | `Filter/Compress/Tar.php` | `Zend_Filter_Compress_Tar` | `zend/filter/compress/tar.c` |
| [ ] | `Filter/Compress/Zip.php` | `Zend_Filter_Compress_Zip` | `zend/filter/compress/zip.c` |
| [ ] | `Filter/Decompress.php` | `Zend_Filter_Decompress` | `zend/filter/decompress.c` |
| [ ] | `Filter/Decrypt.php` | `Zend_Filter_Decrypt` | `zend/filter/decrypt.c` |
| [ ] | `Filter/Digits.php` | `Zend_Filter_Digits` | `zend/filter/digits.c` |
| [ ] | `Filter/Dir.php` | `Zend_Filter_Dir` | `zend/filter/dir.c` |
| [ ] | `Filter/Encrypt.php` | `Zend_Filter_Encrypt` | `zend/filter/encrypt.c` |
| [ ] | `Filter/Encrypt/Interface.php` | `Zend_Filter_Encrypt_Interface` | `zend/filter/encrypt/interface.c` |
| [ ] | `Filter/Encrypt/Mcrypt.php` | `Zend_Filter_Encrypt_Mcrypt` | `zend/filter/encrypt/mcrypt.c` |
| [ ] | `Filter/Encrypt/Openssl.php` | `Zend_Filter_Encrypt_Openssl` | `zend/filter/encrypt/openssl.c` |
| [ ] | `Filter/Exception.php` | `Zend_Filter_Exception` | `zend/filter/exception.c` |
| [ ] | `Filter/File/Decrypt.php` | `Zend_Filter_File_Decrypt` | `zend/filter/file/decrypt.c` |
| [ ] | `Filter/File/Encrypt.php` | `Zend_Filter_File_Encrypt` | `zend/filter/file/encrypt.c` |
| [ ] | `Filter/File/LowerCase.php` | `Zend_Filter_File_LowerCase` | `zend/filter/file/lowercase.c` |
| [ ] | `Filter/File/Rename.php` | `Zend_Filter_File_Rename` | `zend/filter/file/rename.c` |
| [ ] | `Filter/File/UpperCase.php` | `Zend_Filter_File_UpperCase` | `zend/filter/file/uppercase.c` |
| [ ] | `Filter/HtmlEntities.php` | `Zend_Filter_HtmlEntities` | `zend/filter/htmlentities.c` |
| [ ] | `Filter/Inflector.php` | `Zend_Filter_Inflector` | `zend/filter/inflector.c` |
| [ ] | `Filter/Input.php` | `Zend_Filter_Input` | `zend/filter/input.c` |
| [ ] | `Filter/Int.php` | `Zend_Filter_Int` | `zend/filter/int.c` |
| [x] | `Filter/Interface.php` | `Zend_Filter_Interface` | `zend/filter/interface.c` |
| [ ] | `Filter/LocalizedToNormalized.php` | `Zend_Filter_LocalizedToNormalized` | `zend/filter/localizedtonormalized.c` |
| [ ] | `Filter/NormalizedToLocalized.php` | `Zend_Filter_NormalizedToLocalized` | `zend/filter/normalizedtolocalized.c` |
| [ ] | `Filter/Null.php` | `Zend_Filter_Null` | `zend/filter/null.c` |
| [ ] | `Filter/PregReplace.php` | `Zend_Filter_PregReplace` | `zend/filter/pregreplace.c` |
| [ ] | `Filter/RealPath.php` | `Zend_Filter_RealPath` | `zend/filter/realpath.c` |
| [ ] | `Filter/StringToLower.php` | `Zend_Filter_StringToLower` | `zend/filter/stringtolower.c` |
| [ ] | `Filter/StringToUpper.php` | `Zend_Filter_StringToUpper` | `zend/filter/stringtoupper.c` |
| [ ] | `Filter/StringTrim.php` | `Zend_Filter_StringTrim` | `zend/filter/stringtrim.c` |
| [ ] | `Filter/StripNewlines.php` | `Zend_Filter_StripNewlines` | `zend/filter/stripnewlines.c` |
| [ ] | `Filter/StripTags.php` | `Zend_Filter_StripTags` | `zend/filter/striptags.c` |
| [ ] | `Filter/Word/CamelCaseToDash.php` | `Zend_Filter_Word_CamelCaseToDash` | `zend/filter/word/camelcasetodash.c` |
| [ ] | `Filter/Word/CamelCaseToSeparator.php` | `Zend_Filter_Word_CamelCaseToSeparator` | `zend/filter/word/camelcasetoseparator.c` |
| [ ] | `Filter/Word/CamelCaseToUnderscore.php` | `Zend_Filter_Word_CamelCaseToUnderscore` | `zend/filter/word/camelcasetounderscore.c` |
| [ ] | `Filter/Word/DashToCamelCase.php` | `Zend_Filter_Word_DashToCamelCase` | `zend/filter/word/dashtocamelcase.c` |
| [ ] | `Filter/Word/DashToSeparator.php` | `Zend_Filter_Word_DashToSeparator` | `zend/filter/word/dashtoseparator.c` |
| [ ] | `Filter/Word/DashToUnderscore.php` | `Zend_Filter_Word_DashToUnderscore` | `zend/filter/word/dashtounderscore.c` |
| [ ] | `Filter/Word/Separator/Abstract.php` | `Zend_Filter_Word_Separator_Abstract` | `zend/filter/word/separator/abstract.c` |
| [ ] | `Filter/Word/SeparatorToCamelCase.php` | `Zend_Filter_Word_SeparatorToCamelCase` | `zend/filter/word/separatortocamelcase.c` |
| [ ] | `Filter/Word/SeparatorToDash.php` | `Zend_Filter_Word_SeparatorToDash` | `zend/filter/word/separatortodash.c` |
| [ ] | `Filter/Word/SeparatorToSeparator.php` | `Zend_Filter_Word_SeparatorToSeparator` | `zend/filter/word/separatortoseparator.c` |
| [ ] | `Filter/Word/UnderscoreToCamelCase.php` | `Zend_Filter_Word_UnderscoreToCamelCase` | `zend/filter/word/underscoretocamelcase.c` |
| [ ] | `Filter/Word/UnderscoreToDash.php` | `Zend_Filter_Word_UnderscoreToDash` | `zend/filter/word/underscoretodash.c` |
| [ ] | `Filter/Word/UnderscoreToSeparator.php` | `Zend_Filter_Word_UnderscoreToSeparator` | `zend/filter/word/underscoretoseparator.c` |

## Form (0/46)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Form/Decorator/Abstract.php` | `Zend_Form_Decorator_Abstract` | `zend/form/decorator/abstract.c` |
| [ ] | `Form/Decorator/Callback.php` | `Zend_Form_Decorator_Callback` | `zend/form/decorator/callback.c` |
| [ ] | `Form/Decorator/Captcha.php` | `Zend_Form_Decorator_Captcha` | `zend/form/decorator/captcha.c` |
| [ ] | `Form/Decorator/Captcha/Word.php` | `Zend_Form_Decorator_Captcha_Word` | `zend/form/decorator/captcha/word.c` |
| [ ] | `Form/Decorator/Description.php` | `Zend_Form_Decorator_Description` | `zend/form/decorator/description.c` |
| [ ] | `Form/Decorator/DtDdWrapper.php` | `Zend_Form_Decorator_DtDdWrapper` | `zend/form/decorator/dtddwrapper.c` |
| [ ] | `Form/Decorator/Errors.php` | `Zend_Form_Decorator_Errors` | `zend/form/decorator/errors.c` |
| [ ] | `Form/Decorator/Exception.php` | `Zend_Form_Decorator_Exception` | `zend/form/decorator/exception.c` |
| [ ] | `Form/Decorator/Fieldset.php` | `Zend_Form_Decorator_Fieldset` | `zend/form/decorator/fieldset.c` |
| [ ] | `Form/Decorator/File.php` | `Zend_Form_Decorator_File` | `zend/form/decorator/file.c` |
| [ ] | `Form/Decorator/Form.php` | `Zend_Form_Decorator_Form` | `zend/form/decorator/form.c` |
| [ ] | `Form/Decorator/FormElements.php` | `Zend_Form_Decorator_FormElements` | `zend/form/decorator/formelements.c` |
| [ ] | `Form/Decorator/FormErrors.php` | `Zend_Form_Decorator_FormErrors` | `zend/form/decorator/formerrors.c` |
| [ ] | `Form/Decorator/HtmlTag.php` | `Zend_Form_Decorator_HtmlTag` | `zend/form/decorator/htmltag.c` |
| [ ] | `Form/Decorator/Image.php` | `Zend_Form_Decorator_Image` | `zend/form/decorator/image.c` |
| [ ] | `Form/Decorator/Interface.php` | `Zend_Form_Decorator_Interface` | `zend/form/decorator/interface.c` |
| [ ] | `Form/Decorator/Label.php` | `Zend_Form_Decorator_Label` | `zend/form/decorator/label.c` |
| [ ] | `Form/Decorator/Marker/File/Interface.php` | `Zend_Form_Decorator_Marker_File_Interface` | `zend/form/decorator/marker/file/interface.c` |
| [ ] | `Form/Decorator/PrepareElements.php` | `Zend_Form_Decorator_PrepareElements` | `zend/form/decorator/prepareelements.c` |
| [ ] | `Form/Decorator/Tooltip.php` | `Zend_Form_Decorator_Tooltip` | `zend/form/decorator/tooltip.c` |
| [ ] | `Form/Decorator/ViewHelper.php` | `Zend_Form_Decorator_ViewHelper` | `zend/form/decorator/viewhelper.c` |
| [ ] | `Form/Decorator/ViewScript.php` | `Zend_Form_Decorator_ViewScript` | `zend/form/decorator/viewscript.c` |
| [ ] | `Form/DisplayGroup.php` | `Zend_Form_DisplayGroup` | `zend/form/displaygroup.c` |
| [ ] | `Form/Element.php` | `Zend_Form_Element` | `zend/form/element.c` |
| [ ] | `Form/Element/Button.php` | `Zend_Form_Element_Button` | `zend/form/element/button.c` |
| [ ] | `Form/Element/Captcha.php` | `Zend_Form_Element_Captcha` | `zend/form/element/captcha.c` |
| [ ] | `Form/Element/Checkbox.php` | `Zend_Form_Element_Checkbox` | `zend/form/element/checkbox.c` |
| [ ] | `Form/Element/Exception.php` | `Zend_Form_Element_Exception` | `zend/form/element/exception.c` |
| [ ] | `Form/Element/File.php` | `Zend_Form_Element_File` | `zend/form/element/file.c` |
| [ ] | `Form/Element/Hash.php` | `Zend_Form_Element_Hash` | `zend/form/element/hash.c` |
| [ ] | `Form/Element/Hidden.php` | `Zend_Form_Element_Hidden` | `zend/form/element/hidden.c` |
| [ ] | `Form/Element/Image.php` | `Zend_Form_Element_Image` | `zend/form/element/image.c` |
| [ ] | `Form/Element/Multi.php` | `Zend_Form_Element_Multi` | `zend/form/element/multi.c` |
| [ ] | `Form/Element/MultiCheckbox.php` | `Zend_Form_Element_MultiCheckbox` | `zend/form/element/multicheckbox.c` |
| [ ] | `Form/Element/Multiselect.php` | `Zend_Form_Element_Multiselect` | `zend/form/element/multiselect.c` |
| [ ] | `Form/Element/Note.php` | `Zend_Form_Element_Note` | `zend/form/element/note.c` |
| [ ] | `Form/Element/Password.php` | `Zend_Form_Element_Password` | `zend/form/element/password.c` |
| [ ] | `Form/Element/Radio.php` | `Zend_Form_Element_Radio` | `zend/form/element/radio.c` |
| [ ] | `Form/Element/Reset.php` | `Zend_Form_Element_Reset` | `zend/form/element/reset.c` |
| [ ] | `Form/Element/Select.php` | `Zend_Form_Element_Select` | `zend/form/element/select.c` |
| [ ] | `Form/Element/Submit.php` | `Zend_Form_Element_Submit` | `zend/form/element/submit.c` |
| [ ] | `Form/Element/Text.php` | `Zend_Form_Element_Text` | `zend/form/element/text.c` |
| [ ] | `Form/Element/Textarea.php` | `Zend_Form_Element_Textarea` | `zend/form/element/textarea.c` |
| [ ] | `Form/Element/Xhtml.php` | `Zend_Form_Element_Xhtml` | `zend/form/element/xhtml.c` |
| [ ] | `Form/Exception.php` | `Zend_Form_Exception` | `zend/form/exception.c` |
| [ ] | `Form/SubForm.php` | `Zend_Form_SubForm` | `zend/form/subform.c` |

## Gdata (0/277)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Gdata/Analytics.php` | `Zend_Gdata_Analytics` | `zend/gdata/analytics.c` |
| [ ] | `Gdata/Analytics/AccountEntry.php` | `Zend_Gdata_Analytics_AccountEntry` | `zend/gdata/analytics/accountentry.c` |
| [ ] | `Gdata/Analytics/AccountFeed.php` | `Zend_Gdata_Analytics_AccountFeed` | `zend/gdata/analytics/accountfeed.c` |
| [ ] | `Gdata/Analytics/AccountQuery.php` | `Zend_Gdata_Analytics_AccountQuery` | `zend/gdata/analytics/accountquery.c` |
| [ ] | `Gdata/Analytics/DataEntry.php` | `Zend_Gdata_Analytics_DataEntry` | `zend/gdata/analytics/dataentry.c` |
| [ ] | `Gdata/Analytics/DataFeed.php` | `Zend_Gdata_Analytics_DataFeed` | `zend/gdata/analytics/datafeed.c` |
| [ ] | `Gdata/Analytics/DataQuery.php` | `Zend_Gdata_Analytics_DataQuery` | `zend/gdata/analytics/dataquery.c` |
| [ ] | `Gdata/Analytics/Extension/Dimension.php` | `Zend_Gdata_Analytics_Extension_Dimension` | `zend/gdata/analytics/extension/dimension.c` |
| [ ] | `Gdata/Analytics/Extension/Metric.php` | `Zend_Gdata_Analytics_Extension_Metric` | `zend/gdata/analytics/extension/metric.c` |
| [ ] | `Gdata/Analytics/Extension/Property.php` | `Zend_Gdata_Analytics_Extension_Property` | `zend/gdata/analytics/extension/property.c` |
| [ ] | `Gdata/Analytics/Extension/TableId.php` | `Zend_Gdata_Analytics_Extension_TableId` | `zend/gdata/analytics/extension/tableid.c` |
| [ ] | `Gdata/Analytics/Goal.php` | `Zend_Gdata_Analytics_Goal` | `zend/gdata/analytics/goal.c` |
| [ ] | `Gdata/App.php` | `Zend_Gdata_App` | `zend/gdata/app.c` |
| [ ] | `Gdata/App/AuthException.php` | `Zend_Gdata_App_AuthException` | `zend/gdata/app/authexception.c` |
| [ ] | `Gdata/App/BadMethodCallException.php` | `Zend_Gdata_App_BadMethodCallException` | `zend/gdata/app/badmethodcallexception.c` |
| [ ] | `Gdata/App/Base.php` | `Zend_Gdata_App_Base` | `zend/gdata/app/base.c` |
| [ ] | `Gdata/App/BaseMediaSource.php` | `Zend_Gdata_App_BaseMediaSource` | `zend/gdata/app/basemediasource.c` |
| [ ] | `Gdata/App/CaptchaRequiredException.php` | `Zend_Gdata_App_CaptchaRequiredException` | `zend/gdata/app/captcharequiredexception.c` |
| [ ] | `Gdata/App/Entry.php` | `Zend_Gdata_App_Entry` | `zend/gdata/app/entry.c` |
| [ ] | `Gdata/App/Exception.php` | `Zend_Gdata_App_Exception` | `zend/gdata/app/exception.c` |
| [ ] | `Gdata/App/Extension.php` | `Zend_Gdata_App_Extension` | `zend/gdata/app/extension.c` |
| [ ] | `Gdata/App/Extension/Author.php` | `Zend_Gdata_App_Extension_Author` | `zend/gdata/app/extension/author.c` |
| [ ] | `Gdata/App/Extension/Category.php` | `Zend_Gdata_App_Extension_Category` | `zend/gdata/app/extension/category.c` |
| [ ] | `Gdata/App/Extension/Content.php` | `Zend_Gdata_App_Extension_Content` | `zend/gdata/app/extension/content.c` |
| [ ] | `Gdata/App/Extension/Contributor.php` | `Zend_Gdata_App_Extension_Contributor` | `zend/gdata/app/extension/contributor.c` |
| [ ] | `Gdata/App/Extension/Control.php` | `Zend_Gdata_App_Extension_Control` | `zend/gdata/app/extension/control.c` |
| [ ] | `Gdata/App/Extension/Draft.php` | `Zend_Gdata_App_Extension_Draft` | `zend/gdata/app/extension/draft.c` |
| [ ] | `Gdata/App/Extension/Edited.php` | `Zend_Gdata_App_Extension_Edited` | `zend/gdata/app/extension/edited.c` |
| [ ] | `Gdata/App/Extension/Element.php` | `Zend_Gdata_App_Extension_Element` | `zend/gdata/app/extension/element.c` |
| [ ] | `Gdata/App/Extension/Email.php` | `Zend_Gdata_App_Extension_Email` | `zend/gdata/app/extension/email.c` |
| [ ] | `Gdata/App/Extension/Generator.php` | `Zend_Gdata_App_Extension_Generator` | `zend/gdata/app/extension/generator.c` |
| [ ] | `Gdata/App/Extension/Icon.php` | `Zend_Gdata_App_Extension_Icon` | `zend/gdata/app/extension/icon.c` |
| [ ] | `Gdata/App/Extension/Id.php` | `Zend_Gdata_App_Extension_Id` | `zend/gdata/app/extension/id.c` |
| [ ] | `Gdata/App/Extension/Link.php` | `Zend_Gdata_App_Extension_Link` | `zend/gdata/app/extension/link.c` |
| [ ] | `Gdata/App/Extension/Logo.php` | `Zend_Gdata_App_Extension_Logo` | `zend/gdata/app/extension/logo.c` |
| [ ] | `Gdata/App/Extension/Name.php` | `Zend_Gdata_App_Extension_Name` | `zend/gdata/app/extension/name.c` |
| [ ] | `Gdata/App/Extension/Person.php` | `Zend_Gdata_App_Extension_Person` | `zend/gdata/app/extension/person.c` |
| [ ] | `Gdata/App/Extension/Published.php` | `Zend_Gdata_App_Extension_Published` | `zend/gdata/app/extension/published.c` |
| [ ] | `Gdata/App/Extension/Rights.php` | `Zend_Gdata_App_Extension_Rights` | `zend/gdata/app/extension/rights.c` |
| [ ] | `Gdata/App/Extension/Source.php` | `Zend_Gdata_App_Extension_Source` | `zend/gdata/app/extension/source.c` |
| [ ] | `Gdata/App/Extension/Subtitle.php` | `Zend_Gdata_App_Extension_Subtitle` | `zend/gdata/app/extension/subtitle.c` |
| [ ] | `Gdata/App/Extension/Summary.php` | `Zend_Gdata_App_Extension_Summary` | `zend/gdata/app/extension/summary.c` |
| [ ] | `Gdata/App/Extension/Text.php` | `Zend_Gdata_App_Extension_Text` | `zend/gdata/app/extension/text.c` |
| [ ] | `Gdata/App/Extension/Title.php` | `Zend_Gdata_App_Extension_Title` | `zend/gdata/app/extension/title.c` |
| [ ] | `Gdata/App/Extension/Updated.php` | `Zend_Gdata_App_Extension_Updated` | `zend/gdata/app/extension/updated.c` |
| [ ] | `Gdata/App/Extension/Uri.php` | `Zend_Gdata_App_Extension_Uri` | `zend/gdata/app/extension/uri.c` |
| [ ] | `Gdata/App/Feed.php` | `Zend_Gdata_App_Feed` | `zend/gdata/app/feed.c` |
| [ ] | `Gdata/App/FeedEntryParent.php` | `Zend_Gdata_App_FeedEntryParent` | `zend/gdata/app/feedentryparent.c` |
| [ ] | `Gdata/App/FeedSourceParent.php` | `Zend_Gdata_App_FeedSourceParent` | `zend/gdata/app/feedsourceparent.c` |
| [ ] | `Gdata/App/HttpException.php` | `Zend_Gdata_App_HttpException` | `zend/gdata/app/httpexception.c` |
| [ ] | `Gdata/App/InvalidArgumentException.php` | `Zend_Gdata_App_InvalidArgumentException` | `zend/gdata/app/invalidargumentexception.c` |
| [ ] | `Gdata/App/IOException.php` | `Zend_Gdata_App_IOException` | `zend/gdata/app/ioexception.c` |
| [ ] | `Gdata/App/LoggingHttpClientAdapterSocket.php` | `Zend_Gdata_App_LoggingHttpClientAdapterSocket` | `zend/gdata/app/logginghttpclientadaptersocket.c` |
| [ ] | `Gdata/App/MediaEntry.php` | `Zend_Gdata_App_MediaEntry` | `zend/gdata/app/mediaentry.c` |
| [ ] | `Gdata/App/MediaFileSource.php` | `Zend_Gdata_App_MediaFileSource` | `zend/gdata/app/mediafilesource.c` |
| [ ] | `Gdata/App/MediaSource.php` | `Zend_Gdata_App_MediaSource` | `zend/gdata/app/mediasource.c` |
| [ ] | `Gdata/App/Util.php` | `Zend_Gdata_App_Util` | `zend/gdata/app/util.c` |
| [ ] | `Gdata/App/VersionException.php` | `Zend_Gdata_App_VersionException` | `zend/gdata/app/versionexception.c` |
| [ ] | `Gdata/AuthSub.php` | `Zend_Gdata_AuthSub` | `zend/gdata/authsub.c` |
| [ ] | `Gdata/Books.php` | `Zend_Gdata_Books` | `zend/gdata/books.c` |
| [ ] | `Gdata/Books/CollectionEntry.php` | `Zend_Gdata_Books_CollectionEntry` | `zend/gdata/books/collectionentry.c` |
| [ ] | `Gdata/Books/CollectionFeed.php` | `Zend_Gdata_Books_CollectionFeed` | `zend/gdata/books/collectionfeed.c` |
| [ ] | `Gdata/Books/Extension/AnnotationLink.php` | `Zend_Gdata_Books_Extension_AnnotationLink` | `zend/gdata/books/extension/annotationlink.c` |
| [ ] | `Gdata/Books/Extension/BooksCategory.php` | `Zend_Gdata_Books_Extension_BooksCategory` | `zend/gdata/books/extension/bookscategory.c` |
| [ ] | `Gdata/Books/Extension/BooksLink.php` | `Zend_Gdata_Books_Extension_BooksLink` | `zend/gdata/books/extension/bookslink.c` |
| [ ] | `Gdata/Books/Extension/Embeddability.php` | `Zend_Gdata_Books_Extension_Embeddability` | `zend/gdata/books/extension/embeddability.c` |
| [ ] | `Gdata/Books/Extension/InfoLink.php` | `Zend_Gdata_Books_Extension_InfoLink` | `zend/gdata/books/extension/infolink.c` |
| [ ] | `Gdata/Books/Extension/PreviewLink.php` | `Zend_Gdata_Books_Extension_PreviewLink` | `zend/gdata/books/extension/previewlink.c` |
| [ ] | `Gdata/Books/Extension/Review.php` | `Zend_Gdata_Books_Extension_Review` | `zend/gdata/books/extension/review.c` |
| [ ] | `Gdata/Books/Extension/ThumbnailLink.php` | `Zend_Gdata_Books_Extension_ThumbnailLink` | `zend/gdata/books/extension/thumbnaillink.c` |
| [ ] | `Gdata/Books/Extension/Viewability.php` | `Zend_Gdata_Books_Extension_Viewability` | `zend/gdata/books/extension/viewability.c` |
| [ ] | `Gdata/Books/VolumeEntry.php` | `Zend_Gdata_Books_VolumeEntry` | `zend/gdata/books/volumeentry.c` |
| [ ] | `Gdata/Books/VolumeFeed.php` | `Zend_Gdata_Books_VolumeFeed` | `zend/gdata/books/volumefeed.c` |
| [ ] | `Gdata/Books/VolumeQuery.php` | `Zend_Gdata_Books_VolumeQuery` | `zend/gdata/books/volumequery.c` |
| [ ] | `Gdata/Calendar.php` | `Zend_Gdata_Calendar` | `zend/gdata/calendar.c` |
| [ ] | `Gdata/Calendar/EventEntry.php` | `Zend_Gdata_Calendar_EventEntry` | `zend/gdata/calendar/evententry.c` |
| [ ] | `Gdata/Calendar/EventFeed.php` | `Zend_Gdata_Calendar_EventFeed` | `zend/gdata/calendar/eventfeed.c` |
| [ ] | `Gdata/Calendar/EventQuery.php` | `Zend_Gdata_Calendar_EventQuery` | `zend/gdata/calendar/eventquery.c` |
| [ ] | `Gdata/Calendar/Extension/AccessLevel.php` | `Zend_Gdata_Calendar_Extension_AccessLevel` | `zend/gdata/calendar/extension/accesslevel.c` |
| [ ] | `Gdata/Calendar/Extension/Color.php` | `Zend_Gdata_Calendar_Extension_Color` | `zend/gdata/calendar/extension/color.c` |
| [ ] | `Gdata/Calendar/Extension/Hidden.php` | `Zend_Gdata_Calendar_Extension_Hidden` | `zend/gdata/calendar/extension/hidden.c` |
| [ ] | `Gdata/Calendar/Extension/Link.php` | `Zend_Gdata_Calendar_Extension_Link` | `zend/gdata/calendar/extension/link.c` |
| [ ] | `Gdata/Calendar/Extension/QuickAdd.php` | `Zend_Gdata_Calendar_Extension_QuickAdd` | `zend/gdata/calendar/extension/quickadd.c` |
| [ ] | `Gdata/Calendar/Extension/Selected.php` | `Zend_Gdata_Calendar_Extension_Selected` | `zend/gdata/calendar/extension/selected.c` |
| [ ] | `Gdata/Calendar/Extension/SendEventNotifications.php` | `Zend_Gdata_Calendar_Extension_SendEventNotifications` | `zend/gdata/calendar/extension/sendeventnotifications.c` |
| [ ] | `Gdata/Calendar/Extension/Timezone.php` | `Zend_Gdata_Calendar_Extension_Timezone` | `zend/gdata/calendar/extension/timezone.c` |
| [ ] | `Gdata/Calendar/Extension/WebContent.php` | `Zend_Gdata_Calendar_Extension_WebContent` | `zend/gdata/calendar/extension/webcontent.c` |
| [ ] | `Gdata/Calendar/ListEntry.php` | `Zend_Gdata_Calendar_ListEntry` | `zend/gdata/calendar/listentry.c` |
| [ ] | `Gdata/Calendar/ListFeed.php` | `Zend_Gdata_Calendar_ListFeed` | `zend/gdata/calendar/listfeed.c` |
| [ ] | `Gdata/ClientLogin.php` | `Zend_Gdata_ClientLogin` | `zend/gdata/clientlogin.c` |
| [ ] | `Gdata/Docs.php` | `Zend_Gdata_Docs` | `zend/gdata/docs.c` |
| [ ] | `Gdata/Docs/DocumentListEntry.php` | `Zend_Gdata_Docs_DocumentListEntry` | `zend/gdata/docs/documentlistentry.c` |
| [ ] | `Gdata/Docs/DocumentListFeed.php` | `Zend_Gdata_Docs_DocumentListFeed` | `zend/gdata/docs/documentlistfeed.c` |
| [ ] | `Gdata/Docs/Query.php` | `Zend_Gdata_Docs_Query` | `zend/gdata/docs/query.c` |
| [ ] | `Gdata/DublinCore.php` | `Zend_Gdata_DublinCore` | `zend/gdata/dublincore.c` |
| [ ] | `Gdata/DublinCore/Extension/Creator.php` | `Zend_Gdata_DublinCore_Extension_Creator` | `zend/gdata/dublincore/extension/creator.c` |
| [ ] | `Gdata/DublinCore/Extension/Date.php` | `Zend_Gdata_DublinCore_Extension_Date` | `zend/gdata/dublincore/extension/date.c` |
| [ ] | `Gdata/DublinCore/Extension/Description.php` | `Zend_Gdata_DublinCore_Extension_Description` | `zend/gdata/dublincore/extension/description.c` |
| [ ] | `Gdata/DublinCore/Extension/Format.php` | `Zend_Gdata_DublinCore_Extension_Format` | `zend/gdata/dublincore/extension/format.c` |
| [ ] | `Gdata/DublinCore/Extension/Identifier.php` | `Zend_Gdata_DublinCore_Extension_Identifier` | `zend/gdata/dublincore/extension/identifier.c` |
| [ ] | `Gdata/DublinCore/Extension/Language.php` | `Zend_Gdata_DublinCore_Extension_Language` | `zend/gdata/dublincore/extension/language.c` |
| [ ] | `Gdata/DublinCore/Extension/Publisher.php` | `Zend_Gdata_DublinCore_Extension_Publisher` | `zend/gdata/dublincore/extension/publisher.c` |
| [ ] | `Gdata/DublinCore/Extension/Rights.php` | `Zend_Gdata_DublinCore_Extension_Rights` | `zend/gdata/dublincore/extension/rights.c` |
| [ ] | `Gdata/DublinCore/Extension/Subject.php` | `Zend_Gdata_DublinCore_Extension_Subject` | `zend/gdata/dublincore/extension/subject.c` |
| [ ] | `Gdata/DublinCore/Extension/Title.php` | `Zend_Gdata_DublinCore_Extension_Title` | `zend/gdata/dublincore/extension/title.c` |
| [ ] | `Gdata/Entry.php` | `Zend_Gdata_Entry` | `zend/gdata/entry.c` |
| [ ] | `Gdata/Exif.php` | `Zend_Gdata_Exif` | `zend/gdata/exif.c` |
| [ ] | `Gdata/Exif/Entry.php` | `Zend_Gdata_Exif_Entry` | `zend/gdata/exif/entry.c` |
| [ ] | `Gdata/Exif/Extension/Distance.php` | `Zend_Gdata_Exif_Extension_Distance` | `zend/gdata/exif/extension/distance.c` |
| [ ] | `Gdata/Exif/Extension/Exposure.php` | `Zend_Gdata_Exif_Extension_Exposure` | `zend/gdata/exif/extension/exposure.c` |
| [ ] | `Gdata/Exif/Extension/Flash.php` | `Zend_Gdata_Exif_Extension_Flash` | `zend/gdata/exif/extension/flash.c` |
| [ ] | `Gdata/Exif/Extension/FocalLength.php` | `Zend_Gdata_Exif_Extension_FocalLength` | `zend/gdata/exif/extension/focallength.c` |
| [ ] | `Gdata/Exif/Extension/FStop.php` | `Zend_Gdata_Exif_Extension_FStop` | `zend/gdata/exif/extension/fstop.c` |
| [ ] | `Gdata/Exif/Extension/ImageUniqueId.php` | `Zend_Gdata_Exif_Extension_ImageUniqueId` | `zend/gdata/exif/extension/imageuniqueid.c` |
| [ ] | `Gdata/Exif/Extension/Iso.php` | `Zend_Gdata_Exif_Extension_Iso` | `zend/gdata/exif/extension/iso.c` |
| [ ] | `Gdata/Exif/Extension/Make.php` | `Zend_Gdata_Exif_Extension_Make` | `zend/gdata/exif/extension/make.c` |
| [ ] | `Gdata/Exif/Extension/Model.php` | `Zend_Gdata_Exif_Extension_Model` | `zend/gdata/exif/extension/model.c` |
| [ ] | `Gdata/Exif/Extension/Tags.php` | `Zend_Gdata_Exif_Extension_Tags` | `zend/gdata/exif/extension/tags.c` |
| [ ] | `Gdata/Exif/Extension/Time.php` | `Zend_Gdata_Exif_Extension_Time` | `zend/gdata/exif/extension/time.c` |
| [ ] | `Gdata/Exif/Feed.php` | `Zend_Gdata_Exif_Feed` | `zend/gdata/exif/feed.c` |
| [ ] | `Gdata/Extension.php` | `Zend_Gdata_Extension` | `zend/gdata/extension.c` |
| [ ] | `Gdata/Extension/AttendeeStatus.php` | `Zend_Gdata_Extension_AttendeeStatus` | `zend/gdata/extension/attendeestatus.c` |
| [ ] | `Gdata/Extension/AttendeeType.php` | `Zend_Gdata_Extension_AttendeeType` | `zend/gdata/extension/attendeetype.c` |
| [ ] | `Gdata/Extension/Comments.php` | `Zend_Gdata_Extension_Comments` | `zend/gdata/extension/comments.c` |
| [ ] | `Gdata/Extension/EntryLink.php` | `Zend_Gdata_Extension_EntryLink` | `zend/gdata/extension/entrylink.c` |
| [ ] | `Gdata/Extension/EventStatus.php` | `Zend_Gdata_Extension_EventStatus` | `zend/gdata/extension/eventstatus.c` |
| [ ] | `Gdata/Extension/ExtendedProperty.php` | `Zend_Gdata_Extension_ExtendedProperty` | `zend/gdata/extension/extendedproperty.c` |
| [ ] | `Gdata/Extension/FeedLink.php` | `Zend_Gdata_Extension_FeedLink` | `zend/gdata/extension/feedlink.c` |
| [ ] | `Gdata/Extension/OpenSearchItemsPerPage.php` | `Zend_Gdata_Extension_OpenSearchItemsPerPage` | `zend/gdata/extension/opensearchitemsperpage.c` |
| [ ] | `Gdata/Extension/OpenSearchStartIndex.php` | `Zend_Gdata_Extension_OpenSearchStartIndex` | `zend/gdata/extension/opensearchstartindex.c` |
| [ ] | `Gdata/Extension/OpenSearchTotalResults.php` | `Zend_Gdata_Extension_OpenSearchTotalResults` | `zend/gdata/extension/opensearchtotalresults.c` |
| [ ] | `Gdata/Extension/OriginalEvent.php` | `Zend_Gdata_Extension_OriginalEvent` | `zend/gdata/extension/originalevent.c` |
| [ ] | `Gdata/Extension/Rating.php` | `Zend_Gdata_Extension_Rating` | `zend/gdata/extension/rating.c` |
| [ ] | `Gdata/Extension/Recurrence.php` | `Zend_Gdata_Extension_Recurrence` | `zend/gdata/extension/recurrence.c` |
| [ ] | `Gdata/Extension/RecurrenceException.php` | `Zend_Gdata_Extension_RecurrenceException` | `zend/gdata/extension/recurrenceexception.c` |
| [ ] | `Gdata/Extension/Reminder.php` | `Zend_Gdata_Extension_Reminder` | `zend/gdata/extension/reminder.c` |
| [ ] | `Gdata/Extension/Transparency.php` | `Zend_Gdata_Extension_Transparency` | `zend/gdata/extension/transparency.c` |
| [ ] | `Gdata/Extension/Visibility.php` | `Zend_Gdata_Extension_Visibility` | `zend/gdata/extension/visibility.c` |
| [ ] | `Gdata/Extension/When.php` | `Zend_Gdata_Extension_When` | `zend/gdata/extension/when.c` |
| [ ] | `Gdata/Extension/Where.php` | `Zend_Gdata_Extension_Where` | `zend/gdata/extension/where.c` |
| [ ] | `Gdata/Extension/Who.php` | `Zend_Gdata_Extension_Who` | `zend/gdata/extension/who.c` |
| [ ] | `Gdata/Feed.php` | `Zend_Gdata_Feed` | `zend/gdata/feed.c` |
| [ ] | `Gdata/Gapps.php` | `Zend_Gdata_Gapps` | `zend/gdata/gapps.c` |
| [ ] | `Gdata/Gapps/EmailListEntry.php` | `Zend_Gdata_Gapps_EmailListEntry` | `zend/gdata/gapps/emaillistentry.c` |
| [ ] | `Gdata/Gapps/EmailListFeed.php` | `Zend_Gdata_Gapps_EmailListFeed` | `zend/gdata/gapps/emaillistfeed.c` |
| [ ] | `Gdata/Gapps/EmailListQuery.php` | `Zend_Gdata_Gapps_EmailListQuery` | `zend/gdata/gapps/emaillistquery.c` |
| [ ] | `Gdata/Gapps/EmailListRecipientEntry.php` | `Zend_Gdata_Gapps_EmailListRecipientEntry` | `zend/gdata/gapps/emaillistrecipiententry.c` |
| [ ] | `Gdata/Gapps/EmailListRecipientFeed.php` | `Zend_Gdata_Gapps_EmailListRecipientFeed` | `zend/gdata/gapps/emaillistrecipientfeed.c` |
| [ ] | `Gdata/Gapps/EmailListRecipientQuery.php` | `Zend_Gdata_Gapps_EmailListRecipientQuery` | `zend/gdata/gapps/emaillistrecipientquery.c` |
| [ ] | `Gdata/Gapps/Error.php` | `Zend_Gdata_Gapps_Error` | `zend/gdata/gapps/error.c` |
| [ ] | `Gdata/Gapps/Extension/EmailList.php` | `Zend_Gdata_Gapps_Extension_EmailList` | `zend/gdata/gapps/extension/emaillist.c` |
| [ ] | `Gdata/Gapps/Extension/Login.php` | `Zend_Gdata_Gapps_Extension_Login` | `zend/gdata/gapps/extension/login.c` |
| [ ] | `Gdata/Gapps/Extension/Name.php` | `Zend_Gdata_Gapps_Extension_Name` | `zend/gdata/gapps/extension/name.c` |
| [ ] | `Gdata/Gapps/Extension/Nickname.php` | `Zend_Gdata_Gapps_Extension_Nickname` | `zend/gdata/gapps/extension/nickname.c` |
| [ ] | `Gdata/Gapps/Extension/Property.php` | `Zend_Gdata_Gapps_Extension_Property` | `zend/gdata/gapps/extension/property.c` |
| [ ] | `Gdata/Gapps/Extension/Quota.php` | `Zend_Gdata_Gapps_Extension_Quota` | `zend/gdata/gapps/extension/quota.c` |
| [ ] | `Gdata/Gapps/GroupEntry.php` | `Zend_Gdata_Gapps_GroupEntry` | `zend/gdata/gapps/groupentry.c` |
| [ ] | `Gdata/Gapps/GroupFeed.php` | `Zend_Gdata_Gapps_GroupFeed` | `zend/gdata/gapps/groupfeed.c` |
| [ ] | `Gdata/Gapps/GroupQuery.php` | `Zend_Gdata_Gapps_GroupQuery` | `zend/gdata/gapps/groupquery.c` |
| [ ] | `Gdata/Gapps/MemberEntry.php` | `Zend_Gdata_Gapps_MemberEntry` | `zend/gdata/gapps/memberentry.c` |
| [ ] | `Gdata/Gapps/MemberFeed.php` | `Zend_Gdata_Gapps_MemberFeed` | `zend/gdata/gapps/memberfeed.c` |
| [ ] | `Gdata/Gapps/MemberQuery.php` | `Zend_Gdata_Gapps_MemberQuery` | `zend/gdata/gapps/memberquery.c` |
| [ ] | `Gdata/Gapps/NicknameEntry.php` | `Zend_Gdata_Gapps_NicknameEntry` | `zend/gdata/gapps/nicknameentry.c` |
| [ ] | `Gdata/Gapps/NicknameFeed.php` | `Zend_Gdata_Gapps_NicknameFeed` | `zend/gdata/gapps/nicknamefeed.c` |
| [ ] | `Gdata/Gapps/NicknameQuery.php` | `Zend_Gdata_Gapps_NicknameQuery` | `zend/gdata/gapps/nicknamequery.c` |
| [ ] | `Gdata/Gapps/OwnerEntry.php` | `Zend_Gdata_Gapps_OwnerEntry` | `zend/gdata/gapps/ownerentry.c` |
| [ ] | `Gdata/Gapps/OwnerFeed.php` | `Zend_Gdata_Gapps_OwnerFeed` | `zend/gdata/gapps/ownerfeed.c` |
| [ ] | `Gdata/Gapps/OwnerQuery.php` | `Zend_Gdata_Gapps_OwnerQuery` | `zend/gdata/gapps/ownerquery.c` |
| [ ] | `Gdata/Gapps/Query.php` | `Zend_Gdata_Gapps_Query` | `zend/gdata/gapps/query.c` |
| [ ] | `Gdata/Gapps/ServiceException.php` | `Zend_Gdata_Gapps_ServiceException` | `zend/gdata/gapps/serviceexception.c` |
| [ ] | `Gdata/Gapps/UserEntry.php` | `Zend_Gdata_Gapps_UserEntry` | `zend/gdata/gapps/userentry.c` |
| [ ] | `Gdata/Gapps/UserFeed.php` | `Zend_Gdata_Gapps_UserFeed` | `zend/gdata/gapps/userfeed.c` |
| [ ] | `Gdata/Gapps/UserQuery.php` | `Zend_Gdata_Gapps_UserQuery` | `zend/gdata/gapps/userquery.c` |
| [ ] | `Gdata/Gbase.php` | `Zend_Gdata_Gbase` | `zend/gdata/gbase.c` |
| [ ] | `Gdata/Gbase/Entry.php` | `Zend_Gdata_Gbase_Entry` | `zend/gdata/gbase/entry.c` |
| [ ] | `Gdata/Gbase/Extension/BaseAttribute.php` | `Zend_Gdata_Gbase_Extension_BaseAttribute` | `zend/gdata/gbase/extension/baseattribute.c` |
| [ ] | `Gdata/Gbase/Feed.php` | `Zend_Gdata_Gbase_Feed` | `zend/gdata/gbase/feed.c` |
| [ ] | `Gdata/Gbase/ItemEntry.php` | `Zend_Gdata_Gbase_ItemEntry` | `zend/gdata/gbase/itementry.c` |
| [ ] | `Gdata/Gbase/ItemFeed.php` | `Zend_Gdata_Gbase_ItemFeed` | `zend/gdata/gbase/itemfeed.c` |
| [ ] | `Gdata/Gbase/ItemQuery.php` | `Zend_Gdata_Gbase_ItemQuery` | `zend/gdata/gbase/itemquery.c` |
| [ ] | `Gdata/Gbase/Query.php` | `Zend_Gdata_Gbase_Query` | `zend/gdata/gbase/query.c` |
| [ ] | `Gdata/Gbase/SnippetEntry.php` | `Zend_Gdata_Gbase_SnippetEntry` | `zend/gdata/gbase/snippetentry.c` |
| [ ] | `Gdata/Gbase/SnippetFeed.php` | `Zend_Gdata_Gbase_SnippetFeed` | `zend/gdata/gbase/snippetfeed.c` |
| [ ] | `Gdata/Gbase/SnippetQuery.php` | `Zend_Gdata_Gbase_SnippetQuery` | `zend/gdata/gbase/snippetquery.c` |
| [ ] | `Gdata/Geo.php` | `Zend_Gdata_Geo` | `zend/gdata/geo.c` |
| [ ] | `Gdata/Geo/Entry.php` | `Zend_Gdata_Geo_Entry` | `zend/gdata/geo/entry.c` |
| [ ] | `Gdata/Geo/Extension/GeoRssWhere.php` | `Zend_Gdata_Geo_Extension_GeoRssWhere` | `zend/gdata/geo/extension/georsswhere.c` |
| [ ] | `Gdata/Geo/Extension/GmlPoint.php` | `Zend_Gdata_Geo_Extension_GmlPoint` | `zend/gdata/geo/extension/gmlpoint.c` |
| [ ] | `Gdata/Geo/Extension/GmlPos.php` | `Zend_Gdata_Geo_Extension_GmlPos` | `zend/gdata/geo/extension/gmlpos.c` |
| [ ] | `Gdata/Geo/Feed.php` | `Zend_Gdata_Geo_Feed` | `zend/gdata/geo/feed.c` |
| [ ] | `Gdata/Health.php` | `Zend_Gdata_Health` | `zend/gdata/health.c` |
| [ ] | `Gdata/Health/Extension/Ccr.php` | `Zend_Gdata_Health_Extension_Ccr` | `zend/gdata/health/extension/ccr.c` |
| [ ] | `Gdata/Health/ProfileEntry.php` | `Zend_Gdata_Health_ProfileEntry` | `zend/gdata/health/profileentry.c` |
| [ ] | `Gdata/Health/ProfileFeed.php` | `Zend_Gdata_Health_ProfileFeed` | `zend/gdata/health/profilefeed.c` |
| [ ] | `Gdata/Health/ProfileListEntry.php` | `Zend_Gdata_Health_ProfileListEntry` | `zend/gdata/health/profilelistentry.c` |
| [ ] | `Gdata/Health/ProfileListFeed.php` | `Zend_Gdata_Health_ProfileListFeed` | `zend/gdata/health/profilelistfeed.c` |
| [ ] | `Gdata/Health/Query.php` | `Zend_Gdata_Health_Query` | `zend/gdata/health/query.c` |
| [ ] | `Gdata/HttpAdapterStreamingProxy.php` | `Zend_Gdata_HttpAdapterStreamingProxy` | `zend/gdata/httpadapterstreamingproxy.c` |
| [ ] | `Gdata/HttpAdapterStreamingSocket.php` | `Zend_Gdata_HttpAdapterStreamingSocket` | `zend/gdata/httpadapterstreamingsocket.c` |
| [ ] | `Gdata/HttpClient.php` | `Zend_Gdata_HttpClient` | `zend/gdata/httpclient.c` |
| [ ] | `Gdata/Kind/EventEntry.php` | `Zend_Gdata_Kind_EventEntry` | `zend/gdata/kind/evententry.c` |
| [ ] | `Gdata/Media.php` | `Zend_Gdata_Media` | `zend/gdata/media.c` |
| [ ] | `Gdata/Media/Entry.php` | `Zend_Gdata_Media_Entry` | `zend/gdata/media/entry.c` |
| [ ] | `Gdata/Media/Extension/MediaCategory.php` | `Zend_Gdata_Media_Extension_MediaCategory` | `zend/gdata/media/extension/mediacategory.c` |
| [ ] | `Gdata/Media/Extension/MediaContent.php` | `Zend_Gdata_Media_Extension_MediaContent` | `zend/gdata/media/extension/mediacontent.c` |
| [ ] | `Gdata/Media/Extension/MediaCopyright.php` | `Zend_Gdata_Media_Extension_MediaCopyright` | `zend/gdata/media/extension/mediacopyright.c` |
| [ ] | `Gdata/Media/Extension/MediaCredit.php` | `Zend_Gdata_Media_Extension_MediaCredit` | `zend/gdata/media/extension/mediacredit.c` |
| [ ] | `Gdata/Media/Extension/MediaDescription.php` | `Zend_Gdata_Media_Extension_MediaDescription` | `zend/gdata/media/extension/mediadescription.c` |
| [ ] | `Gdata/Media/Extension/MediaGroup.php` | `Zend_Gdata_Media_Extension_MediaGroup` | `zend/gdata/media/extension/mediagroup.c` |
| [ ] | `Gdata/Media/Extension/MediaHash.php` | `Zend_Gdata_Media_Extension_MediaHash` | `zend/gdata/media/extension/mediahash.c` |
| [ ] | `Gdata/Media/Extension/MediaKeywords.php` | `Zend_Gdata_Media_Extension_MediaKeywords` | `zend/gdata/media/extension/mediakeywords.c` |
| [ ] | `Gdata/Media/Extension/MediaPlayer.php` | `Zend_Gdata_Media_Extension_MediaPlayer` | `zend/gdata/media/extension/mediaplayer.c` |
| [ ] | `Gdata/Media/Extension/MediaRating.php` | `Zend_Gdata_Media_Extension_MediaRating` | `zend/gdata/media/extension/mediarating.c` |
| [ ] | `Gdata/Media/Extension/MediaRestriction.php` | `Zend_Gdata_Media_Extension_MediaRestriction` | `zend/gdata/media/extension/mediarestriction.c` |
| [ ] | `Gdata/Media/Extension/MediaText.php` | `Zend_Gdata_Media_Extension_MediaText` | `zend/gdata/media/extension/mediatext.c` |
| [ ] | `Gdata/Media/Extension/MediaThumbnail.php` | `Zend_Gdata_Media_Extension_MediaThumbnail` | `zend/gdata/media/extension/mediathumbnail.c` |
| [ ] | `Gdata/Media/Extension/MediaTitle.php` | `Zend_Gdata_Media_Extension_MediaTitle` | `zend/gdata/media/extension/mediatitle.c` |
| [ ] | `Gdata/Media/Feed.php` | `Zend_Gdata_Media_Feed` | `zend/gdata/media/feed.c` |
| [ ] | `Gdata/MediaMimeStream.php` | `Zend_Gdata_MediaMimeStream` | `zend/gdata/mediamimestream.c` |
| [ ] | `Gdata/MimeBodyString.php` | `Zend_Gdata_MimeBodyString` | `zend/gdata/mimebodystring.c` |
| [ ] | `Gdata/MimeFile.php` | `Zend_Gdata_MimeFile` | `zend/gdata/mimefile.c` |
| [ ] | `Gdata/Photos.php` | `Zend_Gdata_Photos` | `zend/gdata/photos.c` |
| [ ] | `Gdata/Photos/AlbumEntry.php` | `Zend_Gdata_Photos_AlbumEntry` | `zend/gdata/photos/albumentry.c` |
| [ ] | `Gdata/Photos/AlbumFeed.php` | `Zend_Gdata_Photos_AlbumFeed` | `zend/gdata/photos/albumfeed.c` |
| [ ] | `Gdata/Photos/AlbumQuery.php` | `Zend_Gdata_Photos_AlbumQuery` | `zend/gdata/photos/albumquery.c` |
| [ ] | `Gdata/Photos/CommentEntry.php` | `Zend_Gdata_Photos_CommentEntry` | `zend/gdata/photos/commententry.c` |
| [ ] | `Gdata/Photos/Extension/Access.php` | `Zend_Gdata_Photos_Extension_Access` | `zend/gdata/photos/extension/access.c` |
| [ ] | `Gdata/Photos/Extension/AlbumId.php` | `Zend_Gdata_Photos_Extension_AlbumId` | `zend/gdata/photos/extension/albumid.c` |
| [ ] | `Gdata/Photos/Extension/BytesUsed.php` | `Zend_Gdata_Photos_Extension_BytesUsed` | `zend/gdata/photos/extension/bytesused.c` |
| [ ] | `Gdata/Photos/Extension/Checksum.php` | `Zend_Gdata_Photos_Extension_Checksum` | `zend/gdata/photos/extension/checksum.c` |
| [ ] | `Gdata/Photos/Extension/Client.php` | `Zend_Gdata_Photos_Extension_Client` | `zend/gdata/photos/extension/client.c` |
| [ ] | `Gdata/Photos/Extension/CommentCount.php` | `Zend_Gdata_Photos_Extension_CommentCount` | `zend/gdata/photos/extension/commentcount.c` |
| [ ] | `Gdata/Photos/Extension/CommentingEnabled.php` | `Zend_Gdata_Photos_Extension_CommentingEnabled` | `zend/gdata/photos/extension/commentingenabled.c` |
| [ ] | `Gdata/Photos/Extension/Height.php` | `Zend_Gdata_Photos_Extension_Height` | `zend/gdata/photos/extension/height.c` |
| [ ] | `Gdata/Photos/Extension/Id.php` | `Zend_Gdata_Photos_Extension_Id` | `zend/gdata/photos/extension/id.c` |
| [ ] | `Gdata/Photos/Extension/Location.php` | `Zend_Gdata_Photos_Extension_Location` | `zend/gdata/photos/extension/location.c` |
| [ ] | `Gdata/Photos/Extension/MaxPhotosPerAlbum.php` | `Zend_Gdata_Photos_Extension_MaxPhotosPerAlbum` | `zend/gdata/photos/extension/maxphotosperalbum.c` |
| [ ] | `Gdata/Photos/Extension/Name.php` | `Zend_Gdata_Photos_Extension_Name` | `zend/gdata/photos/extension/name.c` |
| [ ] | `Gdata/Photos/Extension/Nickname.php` | `Zend_Gdata_Photos_Extension_Nickname` | `zend/gdata/photos/extension/nickname.c` |
| [ ] | `Gdata/Photos/Extension/NumPhotos.php` | `Zend_Gdata_Photos_Extension_NumPhotos` | `zend/gdata/photos/extension/numphotos.c` |
| [ ] | `Gdata/Photos/Extension/NumPhotosRemaining.php` | `Zend_Gdata_Photos_Extension_NumPhotosRemaining` | `zend/gdata/photos/extension/numphotosremaining.c` |
| [ ] | `Gdata/Photos/Extension/PhotoId.php` | `Zend_Gdata_Photos_Extension_PhotoId` | `zend/gdata/photos/extension/photoid.c` |
| [ ] | `Gdata/Photos/Extension/Position.php` | `Zend_Gdata_Photos_Extension_Position` | `zend/gdata/photos/extension/position.c` |
| [ ] | `Gdata/Photos/Extension/QuotaCurrent.php` | `Zend_Gdata_Photos_Extension_QuotaCurrent` | `zend/gdata/photos/extension/quotacurrent.c` |
| [ ] | `Gdata/Photos/Extension/QuotaLimit.php` | `Zend_Gdata_Photos_Extension_QuotaLimit` | `zend/gdata/photos/extension/quotalimit.c` |
| [ ] | `Gdata/Photos/Extension/Rotation.php` | `Zend_Gdata_Photos_Extension_Rotation` | `zend/gdata/photos/extension/rotation.c` |
| [ ] | `Gdata/Photos/Extension/Size.php` | `Zend_Gdata_Photos_Extension_Size` | `zend/gdata/photos/extension/size.c` |
| [ ] | `Gdata/Photos/Extension/Thumbnail.php` | `Zend_Gdata_Photos_Extension_Thumbnail` | `zend/gdata/photos/extension/thumbnail.c` |
| [ ] | `Gdata/Photos/Extension/Timestamp.php` | `Zend_Gdata_Photos_Extension_Timestamp` | `zend/gdata/photos/extension/timestamp.c` |
| [ ] | `Gdata/Photos/Extension/User.php` | `Zend_Gdata_Photos_Extension_User` | `zend/gdata/photos/extension/user.c` |
| [ ] | `Gdata/Photos/Extension/Version.php` | `Zend_Gdata_Photos_Extension_Version` | `zend/gdata/photos/extension/version.c` |
| [ ] | `Gdata/Photos/Extension/Weight.php` | `Zend_Gdata_Photos_Extension_Weight` | `zend/gdata/photos/extension/weight.c` |
| [ ] | `Gdata/Photos/Extension/Width.php` | `Zend_Gdata_Photos_Extension_Width` | `zend/gdata/photos/extension/width.c` |
| [ ] | `Gdata/Photos/PhotoEntry.php` | `Zend_Gdata_Photos_PhotoEntry` | `zend/gdata/photos/photoentry.c` |
| [ ] | `Gdata/Photos/PhotoFeed.php` | `Zend_Gdata_Photos_PhotoFeed` | `zend/gdata/photos/photofeed.c` |
| [ ] | `Gdata/Photos/PhotoQuery.php` | `Zend_Gdata_Photos_PhotoQuery` | `zend/gdata/photos/photoquery.c` |
| [ ] | `Gdata/Photos/TagEntry.php` | `Zend_Gdata_Photos_TagEntry` | `zend/gdata/photos/tagentry.c` |
| [ ] | `Gdata/Photos/UserEntry.php` | `Zend_Gdata_Photos_UserEntry` | `zend/gdata/photos/userentry.c` |
| [ ] | `Gdata/Photos/UserFeed.php` | `Zend_Gdata_Photos_UserFeed` | `zend/gdata/photos/userfeed.c` |
| [ ] | `Gdata/Photos/UserQuery.php` | `Zend_Gdata_Photos_UserQuery` | `zend/gdata/photos/userquery.c` |
| [ ] | `Gdata/Query.php` | `Zend_Gdata_Query` | `zend/gdata/query.c` |
| [ ] | `Gdata/Spreadsheets.php` | `Zend_Gdata_Spreadsheets` | `zend/gdata/spreadsheets.c` |
| [ ] | `Gdata/Spreadsheets/CellEntry.php` | `Zend_Gdata_Spreadsheets_CellEntry` | `zend/gdata/spreadsheets/cellentry.c` |
| [ ] | `Gdata/Spreadsheets/CellFeed.php` | `Zend_Gdata_Spreadsheets_CellFeed` | `zend/gdata/spreadsheets/cellfeed.c` |
| [ ] | `Gdata/Spreadsheets/CellQuery.php` | `Zend_Gdata_Spreadsheets_CellQuery` | `zend/gdata/spreadsheets/cellquery.c` |
| [ ] | `Gdata/Spreadsheets/DocumentQuery.php` | `Zend_Gdata_Spreadsheets_DocumentQuery` | `zend/gdata/spreadsheets/documentquery.c` |
| [ ] | `Gdata/Spreadsheets/Extension/Cell.php` | `Zend_Gdata_Spreadsheets_Extension_Cell` | `zend/gdata/spreadsheets/extension/cell.c` |
| [ ] | `Gdata/Spreadsheets/Extension/ColCount.php` | `Zend_Gdata_Spreadsheets_Extension_ColCount` | `zend/gdata/spreadsheets/extension/colcount.c` |
| [ ] | `Gdata/Spreadsheets/Extension/Custom.php` | `Zend_Gdata_Spreadsheets_Extension_Custom` | `zend/gdata/spreadsheets/extension/custom.c` |
| [ ] | `Gdata/Spreadsheets/Extension/RowCount.php` | `Zend_Gdata_Spreadsheets_Extension_RowCount` | `zend/gdata/spreadsheets/extension/rowcount.c` |
| [ ] | `Gdata/Spreadsheets/ListEntry.php` | `Zend_Gdata_Spreadsheets_ListEntry` | `zend/gdata/spreadsheets/listentry.c` |
| [ ] | `Gdata/Spreadsheets/ListFeed.php` | `Zend_Gdata_Spreadsheets_ListFeed` | `zend/gdata/spreadsheets/listfeed.c` |
| [ ] | `Gdata/Spreadsheets/ListQuery.php` | `Zend_Gdata_Spreadsheets_ListQuery` | `zend/gdata/spreadsheets/listquery.c` |
| [ ] | `Gdata/Spreadsheets/SpreadsheetEntry.php` | `Zend_Gdata_Spreadsheets_SpreadsheetEntry` | `zend/gdata/spreadsheets/spreadsheetentry.c` |
| [ ] | `Gdata/Spreadsheets/SpreadsheetFeed.php` | `Zend_Gdata_Spreadsheets_SpreadsheetFeed` | `zend/gdata/spreadsheets/spreadsheetfeed.c` |
| [ ] | `Gdata/Spreadsheets/WorksheetEntry.php` | `Zend_Gdata_Spreadsheets_WorksheetEntry` | `zend/gdata/spreadsheets/worksheetentry.c` |
| [ ] | `Gdata/Spreadsheets/WorksheetFeed.php` | `Zend_Gdata_Spreadsheets_WorksheetFeed` | `zend/gdata/spreadsheets/worksheetfeed.c` |

## Http (0/43)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Http/Client.php` | `Zend_Http_Client` | `zend/http/client.c` |
| [ ] | `Http/Client/Adapter/Curl.php` | `Zend_Http_Client_Adapter_Curl` | `zend/http/client/adapter/curl.c` |
| [ ] | `Http/Client/Adapter/Exception.php` | `Zend_Http_Client_Adapter_Exception` | `zend/http/client/adapter/exception.c` |
| [ ] | `Http/Client/Adapter/Interface.php` | `Zend_Http_Client_Adapter_Interface` | `zend/http/client/adapter/interface.c` |
| [ ] | `Http/Client/Adapter/Proxy.php` | `Zend_Http_Client_Adapter_Proxy` | `zend/http/client/adapter/proxy.c` |
| [ ] | `Http/Client/Adapter/Socket.php` | `Zend_Http_Client_Adapter_Socket` | `zend/http/client/adapter/socket.c` |
| [ ] | `Http/Client/Adapter/Stream.php` | `Zend_Http_Client_Adapter_Stream` | `zend/http/client/adapter/stream.c` |
| [ ] | `Http/Client/Adapter/Test.php` | `Zend_Http_Client_Adapter_Test` | `zend/http/client/adapter/test.c` |
| [ ] | `Http/Client/Exception.php` | `Zend_Http_Client_Exception` | `zend/http/client/exception.c` |
| [ ] | `Http/Cookie.php` | `Zend_Http_Cookie` | `zend/http/cookie.c` |
| [ ] | `Http/CookieJar.php` | `Zend_Http_CookieJar` | `zend/http/cookiejar.c` |
| [ ] | `Http/Exception.php` | `Zend_Http_Exception` | `zend/http/exception.c` |
| [ ] | `Http/Header/Exception/InvalidArgumentException.php` | `Zend_Http_Header_Exception_InvalidArgumentException` | `zend/http/header/exception/invalidargumentexception.c` |
| [ ] | `Http/Header/Exception/RuntimeException.php` | `Zend_Http_Header_Exception_RuntimeException` | `zend/http/header/exception/runtimeexception.c` |
| [ ] | `Http/Header/HeaderValue.php` | `Zend_Http_Header_HeaderValue` | `zend/http/header/headervalue.c` |
| [ ] | `Http/Header/SetCookie.php` | `Zend_Http_Header_SetCookie` | `zend/http/header/setcookie.c` |
| [ ] | `Http/Response.php` | `Zend_Http_Response` | `zend/http/response.c` |
| [ ] | `Http/Response/Stream.php` | `Zend_Http_Response_Stream` | `zend/http/response/stream.c` |
| [ ] | `Http/UserAgent.php` | `Zend_Http_UserAgent` | `zend/http/useragent.c` |
| [ ] | `Http/UserAgent/AbstractDevice.php` | `Zend_Http_UserAgent_AbstractDevice` | `zend/http/useragent/abstractdevice.c` |
| [ ] | `Http/UserAgent/Bot.php` | `Zend_Http_UserAgent_Bot` | `zend/http/useragent/bot.c` |
| [ ] | `Http/UserAgent/Checker.php` | `Zend_Http_UserAgent_Checker` | `zend/http/useragent/checker.c` |
| [ ] | `Http/UserAgent/Console.php` | `Zend_Http_UserAgent_Console` | `zend/http/useragent/console.c` |
| [ ] | `Http/UserAgent/Desktop.php` | `Zend_Http_UserAgent_Desktop` | `zend/http/useragent/desktop.c` |
| [ ] | `Http/UserAgent/Device.php` | `Zend_Http_UserAgent_Device` | `zend/http/useragent/device.c` |
| [ ] | `Http/UserAgent/Email.php` | `Zend_Http_UserAgent_Email` | `zend/http/useragent/email.c` |
| [ ] | `Http/UserAgent/Exception.php` | `Zend_Http_UserAgent_Exception` | `zend/http/useragent/exception.c` |
| [ ] | `Http/UserAgent/Features/Adapter.php` | `Zend_Http_UserAgent_Features_Adapter` | `zend/http/useragent/features/adapter.c` |
| [ ] | `Http/UserAgent/Features/Adapter/Browscap.php` | `Zend_Http_UserAgent_Features_Adapter_Browscap` | `zend/http/useragent/features/adapter/browscap.c` |
| [ ] | `Http/UserAgent/Features/Adapter/DeviceAtlas.php` | `Zend_Http_UserAgent_Features_Adapter_DeviceAtlas` | `zend/http/useragent/features/adapter/deviceatlas.c` |
| [ ] | `Http/UserAgent/Features/Adapter/DeviceDetector.php` | `Zend_Http_UserAgent_Features_Adapter_DeviceDetector` | `zend/http/useragent/features/adapter/devicedetector.c` |
| [ ] | `Http/UserAgent/Features/Exception.php` | `Zend_Http_UserAgent_Features_Exception` | `zend/http/useragent/features/exception.c` |
| [ ] | `Http/UserAgent/Feed.php` | `Zend_Http_UserAgent_Feed` | `zend/http/useragent/feed.c` |
| [ ] | `Http/UserAgent/Mobile.php` | `Zend_Http_UserAgent_Mobile` | `zend/http/useragent/mobile.c` |
| [ ] | `Http/UserAgent/Offline.php` | `Zend_Http_UserAgent_Offline` | `zend/http/useragent/offline.c` |
| [ ] | `Http/UserAgent/Probe.php` | `Zend_Http_UserAgent_Probe` | `zend/http/useragent/probe.c` |
| [ ] | `Http/UserAgent/Spam.php` | `Zend_Http_UserAgent_Spam` | `zend/http/useragent/spam.c` |
| [ ] | `Http/UserAgent/Storage.php` | `Zend_Http_UserAgent_Storage` | `zend/http/useragent/storage.c` |
| [ ] | `Http/UserAgent/Storage/Exception.php` | `Zend_Http_UserAgent_Storage_Exception` | `zend/http/useragent/storage/exception.c` |
| [ ] | `Http/UserAgent/Storage/NonPersistent.php` | `Zend_Http_UserAgent_Storage_NonPersistent` | `zend/http/useragent/storage/nonpersistent.c` |
| [ ] | `Http/UserAgent/Storage/Session.php` | `Zend_Http_UserAgent_Storage_Session` | `zend/http/useragent/storage/session.c` |
| [ ] | `Http/UserAgent/Text.php` | `Zend_Http_UserAgent_Text` | `zend/http/useragent/text.c` |
| [ ] | `Http/UserAgent/Validator.php` | `Zend_Http_UserAgent_Validator` | `zend/http/useragent/validator.c` |

## Json (0/14)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Json/Decoder.php` | `Zend_Json_Decoder` | `zend/json/decoder.c` |
| [ ] | `Json/Encoder.php` | `Zend_Json_Encoder` | `zend/json/encoder.c` |
| [ ] | `Json/Exception.php` | `Zend_Json_Exception` | `zend/json/exception.c` |
| [ ] | `Json/Expr.php` | `Zend_Json_Expr` | `zend/json/expr.c` |
| [ ] | `Json/Server.php` | `Zend_Json_Server` | `zend/json/server.c` |
| [ ] | `Json/Server/Cache.php` | `Zend_Json_Server_Cache` | `zend/json/server/cache.c` |
| [ ] | `Json/Server/Error.php` | `Zend_Json_Server_Error` | `zend/json/server/error.c` |
| [ ] | `Json/Server/Exception.php` | `Zend_Json_Server_Exception` | `zend/json/server/exception.c` |
| [ ] | `Json/Server/Request.php` | `Zend_Json_Server_Request` | `zend/json/server/request.c` |
| [ ] | `Json/Server/Request/Http.php` | `Zend_Json_Server_Request_Http` | `zend/json/server/request/http.c` |
| [ ] | `Json/Server/Response.php` | `Zend_Json_Server_Response` | `zend/json/server/response.c` |
| [ ] | `Json/Server/Response/Http.php` | `Zend_Json_Server_Response_Http` | `zend/json/server/response/http.c` |
| [ ] | `Json/Server/Smd.php` | `Zend_Json_Server_Smd` | `zend/json/server/smd.c` |
| [ ] | `Json/Server/Smd/Service.php` | `Zend_Json_Server_Smd_Service` | `zend/json/server/smd/service.c` |

## Layout (0/3)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Layout/Controller/Action/Helper/Layout.php` | `Zend_Layout_Controller_Action_Helper_Layout` | `zend/layout/controller/action/helper/layout.c` |
| [ ] | `Layout/Controller/Plugin/Layout.php` | `Zend_Layout_Controller_Plugin_Layout` | `zend/layout/controller/plugin/layout.c` |
| [ ] | `Layout/Exception.php` | `Zend_Layout_Exception` | `zend/layout/exception.c` |

## Ldap (0/35)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Ldap/Attribute.php` | `Zend_Ldap_Attribute` | `zend/ldap/attribute.c` |
| [ ] | `Ldap/Collection.php` | `Zend_Ldap_Collection` | `zend/ldap/collection.c` |
| [ ] | `Ldap/Collection/Iterator/Default.php` | `Zend_Ldap_Collection_Iterator_Default` | `zend/ldap/collection/iterator/default.c` |
| [ ] | `Ldap/Converter.php` | `Zend_Ldap_Converter` | `zend/ldap/converter.c` |
| [ ] | `Ldap/Converter/Exception.php` | `Zend_Ldap_Converter_Exception` | `zend/ldap/converter/exception.c` |
| [ ] | `Ldap/Dn.php` | `Zend_Ldap_Dn` | `zend/ldap/dn.c` |
| [ ] | `Ldap/Exception.php` | `Zend_Ldap_Exception` | `zend/ldap/exception.c` |
| [ ] | `Ldap/Filter.php` | `Zend_Ldap_Filter` | `zend/ldap/filter.c` |
| [ ] | `Ldap/Filter/Abstract.php` | `Zend_Ldap_Filter_Abstract` | `zend/ldap/filter/abstract.c` |
| [ ] | `Ldap/Filter/And.php` | `Zend_Ldap_Filter_And` | `zend/ldap/filter/and.c` |
| [ ] | `Ldap/Filter/Exception.php` | `Zend_Ldap_Filter_Exception` | `zend/ldap/filter/exception.c` |
| [ ] | `Ldap/Filter/Logical.php` | `Zend_Ldap_Filter_Logical` | `zend/ldap/filter/logical.c` |
| [ ] | `Ldap/Filter/Mask.php` | `Zend_Ldap_Filter_Mask` | `zend/ldap/filter/mask.c` |
| [ ] | `Ldap/Filter/Not.php` | `Zend_Ldap_Filter_Not` | `zend/ldap/filter/not.c` |
| [ ] | `Ldap/Filter/Or.php` | `Zend_Ldap_Filter_Or` | `zend/ldap/filter/or.c` |
| [ ] | `Ldap/Filter/String.php` | `Zend_Ldap_Filter_String` | `zend/ldap/filter/string.c` |
| [ ] | `Ldap/Ldif/Encoder.php` | `Zend_Ldap_Ldif_Encoder` | `zend/ldap/ldif/encoder.c` |
| [ ] | `Ldap/Node.php` | `Zend_Ldap_Node` | `zend/ldap/node.c` |
| [ ] | `Ldap/Node/Abstract.php` | `Zend_Ldap_Node_Abstract` | `zend/ldap/node/abstract.c` |
| [ ] | `Ldap/Node/ChildrenIterator.php` | `Zend_Ldap_Node_ChildrenIterator` | `zend/ldap/node/childreniterator.c` |
| [ ] | `Ldap/Node/Collection.php` | `Zend_Ldap_Node_Collection` | `zend/ldap/node/collection.c` |
| [ ] | `Ldap/Node/RootDse.php` | `Zend_Ldap_Node_RootDse` | `zend/ldap/node/rootdse.c` |
| [ ] | `Ldap/Node/RootDse/ActiveDirectory.php` | `Zend_Ldap_Node_RootDse_ActiveDirectory` | `zend/ldap/node/rootdse/activedirectory.c` |
| [ ] | `Ldap/Node/RootDse/eDirectory.php` | `Zend_Ldap_Node_RootDse_eDirectory` | `zend/ldap/node/rootdse/edirectory.c` |
| [ ] | `Ldap/Node/RootDse/OpenLdap.php` | `Zend_Ldap_Node_RootDse_OpenLdap` | `zend/ldap/node/rootdse/openldap.c` |
| [ ] | `Ldap/Node/Schema.php` | `Zend_Ldap_Node_Schema` | `zend/ldap/node/schema.c` |
| [ ] | `Ldap/Node/Schema/ActiveDirectory.php` | `Zend_Ldap_Node_Schema_ActiveDirectory` | `zend/ldap/node/schema/activedirectory.c` |
| [ ] | `Ldap/Node/Schema/AttributeType/ActiveDirectory.php` | `Zend_Ldap_Node_Schema_AttributeType_ActiveDirectory` | `zend/ldap/node/schema/attributetype/activedirectory.c` |
| [ ] | `Ldap/Node/Schema/AttributeType/Interface.php` | `Zend_Ldap_Node_Schema_AttributeType_Interface` | `zend/ldap/node/schema/attributetype/interface.c` |
| [ ] | `Ldap/Node/Schema/AttributeType/OpenLdap.php` | `Zend_Ldap_Node_Schema_AttributeType_OpenLdap` | `zend/ldap/node/schema/attributetype/openldap.c` |
| [ ] | `Ldap/Node/Schema/Item.php` | `Zend_Ldap_Node_Schema_Item` | `zend/ldap/node/schema/item.c` |
| [ ] | `Ldap/Node/Schema/ObjectClass/ActiveDirectory.php` | `Zend_Ldap_Node_Schema_ObjectClass_ActiveDirectory` | `zend/ldap/node/schema/objectclass/activedirectory.c` |
| [ ] | `Ldap/Node/Schema/ObjectClass/Interface.php` | `Zend_Ldap_Node_Schema_ObjectClass_Interface` | `zend/ldap/node/schema/objectclass/interface.c` |
| [ ] | `Ldap/Node/Schema/ObjectClass/OpenLdap.php` | `Zend_Ldap_Node_Schema_ObjectClass_OpenLdap` | `zend/ldap/node/schema/objectclass/openldap.c` |
| [ ] | `Ldap/Node/Schema/OpenLdap.php` | `Zend_Ldap_Node_Schema_OpenLdap` | `zend/ldap/node/schema/openldap.c` |

## Loader (0/12)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Loader/Autoloader.php` | `Zend_Loader_Autoloader` | `zend/loader/autoloader.c` |
| [ ] | `Loader/Autoloader/Interface.php` | `Zend_Loader_Autoloader_Interface` | `zend/loader/autoloader/interface.c` |
| [ ] | `Loader/Autoloader/Resource.php` | `Zend_Loader_Autoloader_Resource` | `zend/loader/autoloader/resource.c` |
| [ ] | `Loader/AutoloaderFactory.php` | `Zend_Loader_AutoloaderFactory` | `zend/loader/autoloaderfactory.c` |
| [ ] | `Loader/ClassMapAutoloader.php` | `Zend_Loader_ClassMapAutoloader` | `zend/loader/classmapautoloader.c` |
| [ ] | `Loader/Exception.php` | `Zend_Loader_Exception` | `zend/loader/exception.c` |
| [ ] | `Loader/Exception/InvalidArgumentException.php` | `Zend_Loader_Exception_InvalidArgumentException` | `zend/loader/exception/invalidargumentexception.c` |
| [ ] | `Loader/PluginLoader.php` | `Zend_Loader_PluginLoader` | `zend/loader/pluginloader.c` |
| [ ] | `Loader/PluginLoader/Exception.php` | `Zend_Loader_PluginLoader_Exception` | `zend/loader/pluginloader/exception.c` |
| [ ] | `Loader/PluginLoader/Interface.php` | `Zend_Loader_PluginLoader_Interface` | `zend/loader/pluginloader/interface.c` |
| [ ] | `Loader/SplAutoloader.php` | `Zend_Loader_SplAutoloader` | `zend/loader/splautoloader.c` |
| [ ] | `Loader/StandardAutoloader.php` | `Zend_Loader_StandardAutoloader` | `zend/loader/standardautoloader.c` |

## Locale (0/7)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Locale/Data.php` | `Zend_Locale_Data` | `zend/locale/data.c` |
| [ ] | `Locale/Data/Translation.php` | `Zend_Locale_Data_Translation` | `zend/locale/data/translation.c` |
| [ ] | `Locale/Exception.php` | `Zend_Locale_Exception` | `zend/locale/exception.c` |
| [ ] | `Locale/Format.php` | `Zend_Locale_Format` | `zend/locale/format.c` |
| [ ] | `Locale/Math.php` | `Zend_Locale_Math` | `zend/locale/math.c` |
| [ ] | `Locale/Math/Exception.php` | `Zend_Locale_Math_Exception` | `zend/locale/math/exception.c` |
| [ ] | `Locale/Math/PhpMath.php` | `Zend_Locale_Math_PhpMath` | `zend/locale/math/phpmath.c` |

## Log (0/21)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Log/Exception.php` | `Zend_Log_Exception` | `zend/log/exception.c` |
| [ ] | `Log/FactoryInterface.php` | `Zend_Log_FactoryInterface` | `zend/log/factoryinterface.c` |
| [ ] | `Log/Filter/Abstract.php` | `Zend_Log_Filter_Abstract` | `zend/log/filter/abstract.c` |
| [ ] | `Log/Filter/Interface.php` | `Zend_Log_Filter_Interface` | `zend/log/filter/interface.c` |
| [ ] | `Log/Filter/Message.php` | `Zend_Log_Filter_Message` | `zend/log/filter/message.c` |
| [ ] | `Log/Filter/Priority.php` | `Zend_Log_Filter_Priority` | `zend/log/filter/priority.c` |
| [ ] | `Log/Filter/Suppress.php` | `Zend_Log_Filter_Suppress` | `zend/log/filter/suppress.c` |
| [ ] | `Log/Formatter/Abstract.php` | `Zend_Log_Formatter_Abstract` | `zend/log/formatter/abstract.c` |
| [ ] | `Log/Formatter/Firebug.php` | `Zend_Log_Formatter_Firebug` | `zend/log/formatter/firebug.c` |
| [ ] | `Log/Formatter/Interface.php` | `Zend_Log_Formatter_Interface` | `zend/log/formatter/interface.c` |
| [ ] | `Log/Formatter/Simple.php` | `Zend_Log_Formatter_Simple` | `zend/log/formatter/simple.c` |
| [ ] | `Log/Formatter/Xml.php` | `Zend_Log_Formatter_Xml` | `zend/log/formatter/xml.c` |
| [ ] | `Log/Writer/Abstract.php` | `Zend_Log_Writer_Abstract` | `zend/log/writer/abstract.c` |
| [ ] | `Log/Writer/Db.php` | `Zend_Log_Writer_Db` | `zend/log/writer/db.c` |
| [ ] | `Log/Writer/Firebug.php` | `Zend_Log_Writer_Firebug` | `zend/log/writer/firebug.c` |
| [ ] | `Log/Writer/Mail.php` | `Zend_Log_Writer_Mail` | `zend/log/writer/mail.c` |
| [ ] | `Log/Writer/Mock.php` | `Zend_Log_Writer_Mock` | `zend/log/writer/mock.c` |
| [ ] | `Log/Writer/Null.php` | `Zend_Log_Writer_Null` | `zend/log/writer/null.c` |
| [ ] | `Log/Writer/Stream.php` | `Zend_Log_Writer_Stream` | `zend/log/writer/stream.c` |
| [ ] | `Log/Writer/Syslog.php` | `Zend_Log_Writer_Syslog` | `zend/log/writer/syslog.c` |
| [ ] | `Log/Writer/ZendMonitor.php` | `Zend_Log_Writer_ZendMonitor` | `zend/log/writer/zendmonitor.c` |

## Mail (0/37)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Mail/Exception.php` | `Zend_Mail_Exception` | `zend/mail/exception.c` |
| [ ] | `Mail/Header/HeaderName.php` | `Zend_Mail_Header_HeaderName` | `zend/mail/header/headername.c` |
| [ ] | `Mail/Header/HeaderValue.php` | `Zend_Mail_Header_HeaderValue` | `zend/mail/header/headervalue.c` |
| [ ] | `Mail/Message.php` | `Zend_Mail_Message` | `zend/mail/message.c` |
| [ ] | `Mail/Message/File.php` | `Zend_Mail_Message_File` | `zend/mail/message/file.c` |
| [ ] | `Mail/Message/Interface.php` | `Zend_Mail_Message_Interface` | `zend/mail/message/interface.c` |
| [ ] | `Mail/Part.php` | `Zend_Mail_Part` | `zend/mail/part.c` |
| [ ] | `Mail/Part/File.php` | `Zend_Mail_Part_File` | `zend/mail/part/file.c` |
| [ ] | `Mail/Part/Interface.php` | `Zend_Mail_Part_Interface` | `zend/mail/part/interface.c` |
| [ ] | `Mail/Protocol/Abstract.php` | `Zend_Mail_Protocol_Abstract` | `zend/mail/protocol/abstract.c` |
| [ ] | `Mail/Protocol/Exception.php` | `Zend_Mail_Protocol_Exception` | `zend/mail/protocol/exception.c` |
| [ ] | `Mail/Protocol/Imap.php` | `Zend_Mail_Protocol_Imap` | `zend/mail/protocol/imap.c` |
| [ ] | `Mail/Protocol/Pop3.php` | `Zend_Mail_Protocol_Pop3` | `zend/mail/protocol/pop3.c` |
| [ ] | `Mail/Protocol/Smtp.php` | `Zend_Mail_Protocol_Smtp` | `zend/mail/protocol/smtp.c` |
| [ ] | `Mail/Protocol/Smtp/Auth/Crammd5.php` | `Zend_Mail_Protocol_Smtp_Auth_Crammd5` | `zend/mail/protocol/smtp/auth/crammd5.c` |
| [ ] | `Mail/Protocol/Smtp/Auth/Login.php` | `Zend_Mail_Protocol_Smtp_Auth_Login` | `zend/mail/protocol/smtp/auth/login.c` |
| [ ] | `Mail/Protocol/Smtp/Auth/Plain.php` | `Zend_Mail_Protocol_Smtp_Auth_Plain` | `zend/mail/protocol/smtp/auth/plain.c` |
| [ ] | `Mail/Protocol/Smtp/Auth/Xoauth2.php` | `Zend_Mail_Protocol_Smtp_Auth_Xoauth2` | `zend/mail/protocol/smtp/auth/xoauth2.c` |
| [ ] | `Mail/Storage.php` | `Zend_Mail_Storage` | `zend/mail/storage.c` |
| [ ] | `Mail/Storage/Abstract.php` | `Zend_Mail_Storage_Abstract` | `zend/mail/storage/abstract.c` |
| [ ] | `Mail/Storage/Exception.php` | `Zend_Mail_Storage_Exception` | `zend/mail/storage/exception.c` |
| [ ] | `Mail/Storage/Folder.php` | `Zend_Mail_Storage_Folder` | `zend/mail/storage/folder.c` |
| [ ] | `Mail/Storage/Folder/Interface.php` | `Zend_Mail_Storage_Folder_Interface` | `zend/mail/storage/folder/interface.c` |
| [ ] | `Mail/Storage/Folder/Maildir.php` | `Zend_Mail_Storage_Folder_Maildir` | `zend/mail/storage/folder/maildir.c` |
| [ ] | `Mail/Storage/Folder/Mbox.php` | `Zend_Mail_Storage_Folder_Mbox` | `zend/mail/storage/folder/mbox.c` |
| [ ] | `Mail/Storage/Imap.php` | `Zend_Mail_Storage_Imap` | `zend/mail/storage/imap.c` |
| [ ] | `Mail/Storage/Maildir.php` | `Zend_Mail_Storage_Maildir` | `zend/mail/storage/maildir.c` |
| [ ] | `Mail/Storage/Mbox.php` | `Zend_Mail_Storage_Mbox` | `zend/mail/storage/mbox.c` |
| [ ] | `Mail/Storage/Pop3.php` | `Zend_Mail_Storage_Pop3` | `zend/mail/storage/pop3.c` |
| [ ] | `Mail/Storage/Writable/Interface.php` | `Zend_Mail_Storage_Writable_Interface` | `zend/mail/storage/writable/interface.c` |
| [ ] | `Mail/Storage/Writable/Maildir.php` | `Zend_Mail_Storage_Writable_Maildir` | `zend/mail/storage/writable/maildir.c` |
| [ ] | `Mail/Transport/Abstract.php` | `Zend_Mail_Transport_Abstract` | `zend/mail/transport/abstract.c` |
| [ ] | `Mail/Transport/Exception.php` | `Zend_Mail_Transport_Exception` | `zend/mail/transport/exception.c` |
| [ ] | `Mail/Transport/File.php` | `Zend_Mail_Transport_File` | `zend/mail/transport/file.c` |
| [ ] | `Mail/Transport/SendgridSmtp.php` | `Zend_Mail_Transport_SendgridSmtp` | `zend/mail/transport/sendgridsmtp.c` |
| [ ] | `Mail/Transport/Sendmail.php` | `Zend_Mail_Transport_Sendmail` | `zend/mail/transport/sendmail.c` |
| [ ] | `Mail/Transport/Smtp.php` | `Zend_Mail_Transport_Smtp` | `zend/mail/transport/smtp.c` |

## Markup (0/15)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Markup/Exception.php` | `Zend_Markup_Exception` | `zend/markup/exception.c` |
| [ ] | `Markup/Parser/Bbcode.php` | `Zend_Markup_Parser_Bbcode` | `zend/markup/parser/bbcode.c` |
| [ ] | `Markup/Parser/Exception.php` | `Zend_Markup_Parser_Exception` | `zend/markup/parser/exception.c` |
| [ ] | `Markup/Parser/ParserInterface.php` | `Zend_Markup_Parser_ParserInterface` | `zend/markup/parser/parserinterface.c` |
| [ ] | `Markup/Renderer/Exception.php` | `Zend_Markup_Renderer_Exception` | `zend/markup/renderer/exception.c` |
| [ ] | `Markup/Renderer/Html.php` | `Zend_Markup_Renderer_Html` | `zend/markup/renderer/html.c` |
| [ ] | `Markup/Renderer/Html/Code.php` | `Zend_Markup_Renderer_Html_Code` | `zend/markup/renderer/html/code.c` |
| [ ] | `Markup/Renderer/Html/HtmlAbstract.php` | `Zend_Markup_Renderer_Html_HtmlAbstract` | `zend/markup/renderer/html/htmlabstract.c` |
| [ ] | `Markup/Renderer/Html/Img.php` | `Zend_Markup_Renderer_Html_Img` | `zend/markup/renderer/html/img.c` |
| [ ] | `Markup/Renderer/Html/List.php` | `Zend_Markup_Renderer_Html_List` | `zend/markup/renderer/html/list.c` |
| [ ] | `Markup/Renderer/Html/Url.php` | `Zend_Markup_Renderer_Html_Url` | `zend/markup/renderer/html/url.c` |
| [ ] | `Markup/Renderer/RendererAbstract.php` | `Zend_Markup_Renderer_RendererAbstract` | `zend/markup/renderer/rendererabstract.c` |
| [ ] | `Markup/Renderer/TokenConverterInterface.php` | `Zend_Markup_Renderer_TokenConverterInterface` | `zend/markup/renderer/tokenconverterinterface.c` |
| [ ] | `Markup/Token.php` | `Zend_Markup_Token` | `zend/markup/token.c` |
| [ ] | `Markup/TokenList.php` | `Zend_Markup_TokenList` | `zend/markup/tokenlist.c` |

## Measure (0/31)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Measure/Abstract.php` | `Zend_Measure_Abstract` | `zend/measure/abstract.c` |
| [ ] | `Measure/Acceleration.php` | `Zend_Measure_Acceleration` | `zend/measure/acceleration.c` |
| [ ] | `Measure/Angle.php` | `Zend_Measure_Angle` | `zend/measure/angle.c` |
| [ ] | `Measure/Area.php` | `Zend_Measure_Area` | `zend/measure/area.c` |
| [ ] | `Measure/Binary.php` | `Zend_Measure_Binary` | `zend/measure/binary.c` |
| [ ] | `Measure/Capacitance.php` | `Zend_Measure_Capacitance` | `zend/measure/capacitance.c` |
| [ ] | `Measure/Cooking/Volume.php` | `Zend_Measure_Cooking_Volume` | `zend/measure/cooking/volume.c` |
| [ ] | `Measure/Cooking/Weight.php` | `Zend_Measure_Cooking_Weight` | `zend/measure/cooking/weight.c` |
| [ ] | `Measure/Current.php` | `Zend_Measure_Current` | `zend/measure/current.c` |
| [ ] | `Measure/Density.php` | `Zend_Measure_Density` | `zend/measure/density.c` |
| [ ] | `Measure/Energy.php` | `Zend_Measure_Energy` | `zend/measure/energy.c` |
| [ ] | `Measure/Exception.php` | `Zend_Measure_Exception` | `zend/measure/exception.c` |
| [ ] | `Measure/Flow/Mass.php` | `Zend_Measure_Flow_Mass` | `zend/measure/flow/mass.c` |
| [ ] | `Measure/Flow/Mole.php` | `Zend_Measure_Flow_Mole` | `zend/measure/flow/mole.c` |
| [ ] | `Measure/Flow/Volume.php` | `Zend_Measure_Flow_Volume` | `zend/measure/flow/volume.c` |
| [ ] | `Measure/Force.php` | `Zend_Measure_Force` | `zend/measure/force.c` |
| [ ] | `Measure/Frequency.php` | `Zend_Measure_Frequency` | `zend/measure/frequency.c` |
| [ ] | `Measure/Illumination.php` | `Zend_Measure_Illumination` | `zend/measure/illumination.c` |
| [ ] | `Measure/Length.php` | `Zend_Measure_Length` | `zend/measure/length.c` |
| [ ] | `Measure/Lightness.php` | `Zend_Measure_Lightness` | `zend/measure/lightness.c` |
| [ ] | `Measure/Number.php` | `Zend_Measure_Number` | `zend/measure/number.c` |
| [ ] | `Measure/Power.php` | `Zend_Measure_Power` | `zend/measure/power.c` |
| [ ] | `Measure/Pressure.php` | `Zend_Measure_Pressure` | `zend/measure/pressure.c` |
| [ ] | `Measure/Speed.php` | `Zend_Measure_Speed` | `zend/measure/speed.c` |
| [ ] | `Measure/Temperature.php` | `Zend_Measure_Temperature` | `zend/measure/temperature.c` |
| [ ] | `Measure/Time.php` | `Zend_Measure_Time` | `zend/measure/time.c` |
| [ ] | `Measure/Torque.php` | `Zend_Measure_Torque` | `zend/measure/torque.c` |
| [ ] | `Measure/Viscosity/Dynamic.php` | `Zend_Measure_Viscosity_Dynamic` | `zend/measure/viscosity/dynamic.c` |
| [ ] | `Measure/Viscosity/Kinematic.php` | `Zend_Measure_Viscosity_Kinematic` | `zend/measure/viscosity/kinematic.c` |
| [ ] | `Measure/Volume.php` | `Zend_Measure_Volume` | `zend/measure/volume.c` |
| [ ] | `Measure/Weight.php` | `Zend_Measure_Weight` | `zend/measure/weight.c` |

## Memory (0/8)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Memory/AccessController.php` | `Zend_Memory_AccessController` | `zend/memory/accesscontroller.c` |
| [ ] | `Memory/Container.php` | `Zend_Memory_Container` | `zend/memory/container.c` |
| [ ] | `Memory/Container/Interface.php` | `Zend_Memory_Container_Interface` | `zend/memory/container/interface.c` |
| [ ] | `Memory/Container/Locked.php` | `Zend_Memory_Container_Locked` | `zend/memory/container/locked.c` |
| [ ] | `Memory/Container/Movable.php` | `Zend_Memory_Container_Movable` | `zend/memory/container/movable.c` |
| [ ] | `Memory/Exception.php` | `Zend_Memory_Exception` | `zend/memory/exception.c` |
| [ ] | `Memory/Manager.php` | `Zend_Memory_Manager` | `zend/memory/manager.c` |
| [ ] | `Memory/Value.php` | `Zend_Memory_Value` | `zend/memory/value.c` |

## Mime (0/4)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Mime/Decode.php` | `Zend_Mime_Decode` | `zend/mime/decode.c` |
| [ ] | `Mime/Exception.php` | `Zend_Mime_Exception` | `zend/mime/exception.c` |
| [ ] | `Mime/Message.php` | `Zend_Mime_Message` | `zend/mime/message.c` |
| [ ] | `Mime/Part.php` | `Zend_Mime_Part` | `zend/mime/part.c` |

## Mobile (0/26)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Mobile/Exception.php` | `Zend_Mobile_Exception` | `zend/mobile/exception.c` |
| [ ] | `Mobile/Push/Abstract.php` | `Zend_Mobile_Push_Abstract` | `zend/mobile/push/abstract.c` |
| [ ] | `Mobile/Push/Apns.php` | `Zend_Mobile_Push_Apns` | `zend/mobile/push/apns.c` |
| [ ] | `Mobile/Push/Exception.php` | `Zend_Mobile_Push_Exception` | `zend/mobile/push/exception.c` |
| [ ] | `Mobile/Push/Exception/DeviceQuotaExceeded.php` | `Zend_Mobile_Push_Exception_DeviceQuotaExceeded` | `zend/mobile/push/exception/devicequotaexceeded.c` |
| [ ] | `Mobile/Push/Exception/InvalidAuthToken.php` | `Zend_Mobile_Push_Exception_InvalidAuthToken` | `zend/mobile/push/exception/invalidauthtoken.c` |
| [ ] | `Mobile/Push/Exception/InvalidPayload.php` | `Zend_Mobile_Push_Exception_InvalidPayload` | `zend/mobile/push/exception/invalidpayload.c` |
| [ ] | `Mobile/Push/Exception/InvalidRegistration.php` | `Zend_Mobile_Push_Exception_InvalidRegistration` | `zend/mobile/push/exception/invalidregistration.c` |
| [ ] | `Mobile/Push/Exception/InvalidToken.php` | `Zend_Mobile_Push_Exception_InvalidToken` | `zend/mobile/push/exception/invalidtoken.c` |
| [ ] | `Mobile/Push/Exception/InvalidTopic.php` | `Zend_Mobile_Push_Exception_InvalidTopic` | `zend/mobile/push/exception/invalidtopic.c` |
| [ ] | `Mobile/Push/Exception/QuotaExceeded.php` | `Zend_Mobile_Push_Exception_QuotaExceeded` | `zend/mobile/push/exception/quotaexceeded.c` |
| [ ] | `Mobile/Push/Exception/ServerUnavailable.php` | `Zend_Mobile_Push_Exception_ServerUnavailable` | `zend/mobile/push/exception/serverunavailable.c` |
| [ ] | `Mobile/Push/Fcm.php` | `Zend_Mobile_Push_Fcm` | `zend/mobile/push/fcm.c` |
| [ ] | `Mobile/Push/Interface.php` | `Zend_Mobile_Push_Interface` | `zend/mobile/push/interface.c` |
| [ ] | `Mobile/Push/Message/Abstract.php` | `Zend_Mobile_Push_Message_Abstract` | `zend/mobile/push/message/abstract.c` |
| [ ] | `Mobile/Push/Message/Apns.php` | `Zend_Mobile_Push_Message_Apns` | `zend/mobile/push/message/apns.c` |
| [ ] | `Mobile/Push/Message/Exception.php` | `Zend_Mobile_Push_Message_Exception` | `zend/mobile/push/message/exception.c` |
| [ ] | `Mobile/Push/Message/Fcm.php` | `Zend_Mobile_Push_Message_Fcm` | `zend/mobile/push/message/fcm.c` |
| [ ] | `Mobile/Push/Message/Interface.php` | `Zend_Mobile_Push_Message_Interface` | `zend/mobile/push/message/interface.c` |
| [ ] | `Mobile/Push/Message/Mpns.php` | `Zend_Mobile_Push_Message_Mpns` | `zend/mobile/push/message/mpns.c` |
| [ ] | `Mobile/Push/Message/Mpns/Raw.php` | `Zend_Mobile_Push_Message_Mpns_Raw` | `zend/mobile/push/message/mpns/raw.c` |
| [ ] | `Mobile/Push/Message/Mpns/Tile.php` | `Zend_Mobile_Push_Message_Mpns_Tile` | `zend/mobile/push/message/mpns/tile.c` |
| [ ] | `Mobile/Push/Message/Mpns/Toast.php` | `Zend_Mobile_Push_Message_Mpns_Toast` | `zend/mobile/push/message/mpns/toast.c` |
| [ ] | `Mobile/Push/Mpns.php` | `Zend_Mobile_Push_Mpns` | `zend/mobile/push/mpns.c` |
| [ ] | `Mobile/Push/Response/Fcm.php` | `Zend_Mobile_Push_Response_Fcm` | `zend/mobile/push/response/fcm.c` |
| [ ] | `Mobile/Push/Test/ApnsProxy.php` | `Zend_Mobile_Push_Test_ApnsProxy` | `zend/mobile/push/test/apnsproxy.c` |

## Navigation (0/5)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Navigation/Container.php` | `Zend_Navigation_Container` | `zend/navigation/container.c` |
| [ ] | `Navigation/Exception.php` | `Zend_Navigation_Exception` | `zend/navigation/exception.c` |
| [ ] | `Navigation/Page.php` | `Zend_Navigation_Page` | `zend/navigation/page.c` |
| [ ] | `Navigation/Page/Mvc.php` | `Zend_Navigation_Page_Mvc` | `zend/navigation/page/mvc.c` |
| [ ] | `Navigation/Page/Uri.php` | `Zend_Navigation_Page_Uri` | `zend/navigation/page/uri.c` |

## Oauth (0/18)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Oauth/Client.php` | `Zend_Oauth_Client` | `zend/oauth/client.c` |
| [ ] | `Oauth/Config.php` | `Zend_Oauth_Config` | `zend/oauth/config.c` |
| [ ] | `Oauth/Config/ConfigInterface.php` | `Zend_Oauth_Config_ConfigInterface` | `zend/oauth/config/configinterface.c` |
| [ ] | `Oauth/Consumer.php` | `Zend_Oauth_Consumer` | `zend/oauth/consumer.c` |
| [ ] | `Oauth/Exception.php` | `Zend_Oauth_Exception` | `zend/oauth/exception.c` |
| [ ] | `Oauth/Http.php` | `Zend_Oauth_Http` | `zend/oauth/http.c` |
| [ ] | `Oauth/Http/AccessToken.php` | `Zend_Oauth_Http_AccessToken` | `zend/oauth/http/accesstoken.c` |
| [ ] | `Oauth/Http/RequestToken.php` | `Zend_Oauth_Http_RequestToken` | `zend/oauth/http/requesttoken.c` |
| [ ] | `Oauth/Http/UserAuthorization.php` | `Zend_Oauth_Http_UserAuthorization` | `zend/oauth/http/userauthorization.c` |
| [ ] | `Oauth/Http/Utility.php` | `Zend_Oauth_Http_Utility` | `zend/oauth/http/utility.c` |
| [ ] | `Oauth/Signature/Hmac.php` | `Zend_Oauth_Signature_Hmac` | `zend/oauth/signature/hmac.c` |
| [ ] | `Oauth/Signature/Plaintext.php` | `Zend_Oauth_Signature_Plaintext` | `zend/oauth/signature/plaintext.c` |
| [ ] | `Oauth/Signature/Rsa.php` | `Zend_Oauth_Signature_Rsa` | `zend/oauth/signature/rsa.c` |
| [ ] | `Oauth/Signature/SignatureAbstract.php` | `Zend_Oauth_Signature_SignatureAbstract` | `zend/oauth/signature/signatureabstract.c` |
| [ ] | `Oauth/Token.php` | `Zend_Oauth_Token` | `zend/oauth/token.c` |
| [ ] | `Oauth/Token/Access.php` | `Zend_Oauth_Token_Access` | `zend/oauth/token/access.c` |
| [ ] | `Oauth/Token/AuthorizedRequest.php` | `Zend_Oauth_Token_AuthorizedRequest` | `zend/oauth/token/authorizedrequest.c` |
| [ ] | `Oauth/Token/Request.php` | `Zend_Oauth_Token_Request` | `zend/oauth/token/request.c` |

## OpenId (0/11)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `OpenId/Consumer.php` | `Zend_OpenId_Consumer` | `zend/openid/consumer.c` |
| [ ] | `OpenId/Consumer/Storage.php` | `Zend_OpenId_Consumer_Storage` | `zend/openid/consumer/storage.c` |
| [ ] | `OpenId/Consumer/Storage/File.php` | `Zend_OpenId_Consumer_Storage_File` | `zend/openid/consumer/storage/file.c` |
| [ ] | `OpenId/Exception.php` | `Zend_OpenId_Exception` | `zend/openid/exception.c` |
| [ ] | `OpenId/Extension.php` | `Zend_OpenId_Extension` | `zend/openid/extension.c` |
| [ ] | `OpenId/Extension/Sreg.php` | `Zend_OpenId_Extension_Sreg` | `zend/openid/extension/sreg.c` |
| [ ] | `OpenId/Provider.php` | `Zend_OpenId_Provider` | `zend/openid/provider.c` |
| [ ] | `OpenId/Provider/Storage.php` | `Zend_OpenId_Provider_Storage` | `zend/openid/provider/storage.c` |
| [ ] | `OpenId/Provider/Storage/File.php` | `Zend_OpenId_Provider_Storage_File` | `zend/openid/provider/storage/file.c` |
| [ ] | `OpenId/Provider/User.php` | `Zend_OpenId_Provider_User` | `zend/openid/provider/user.c` |
| [ ] | `OpenId/Provider/User/Session.php` | `Zend_OpenId_Provider_User_Session` | `zend/openid/provider/user/session.c` |

## Paginator (0/14)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Paginator/Adapter/Array.php` | `Zend_Paginator_Adapter_Array` | `zend/paginator/adapter/array.c` |
| [ ] | `Paginator/Adapter/DbSelect.php` | `Zend_Paginator_Adapter_DbSelect` | `zend/paginator/adapter/dbselect.c` |
| [ ] | `Paginator/Adapter/DbTableSelect.php` | `Zend_Paginator_Adapter_DbTableSelect` | `zend/paginator/adapter/dbtableselect.c` |
| [ ] | `Paginator/Adapter/Interface.php` | `Zend_Paginator_Adapter_Interface` | `zend/paginator/adapter/interface.c` |
| [ ] | `Paginator/Adapter/Iterator.php` | `Zend_Paginator_Adapter_Iterator` | `zend/paginator/adapter/iterator.c` |
| [ ] | `Paginator/Adapter/Null.php` | `Zend_Paginator_Adapter_Null` | `zend/paginator/adapter/null.c` |
| [ ] | `Paginator/AdapterAggregate.php` | `Zend_Paginator_AdapterAggregate` | `zend/paginator/adapteraggregate.c` |
| [ ] | `Paginator/Exception.php` | `Zend_Paginator_Exception` | `zend/paginator/exception.c` |
| [ ] | `Paginator/ScrollingStyle/All.php` | `Zend_Paginator_ScrollingStyle_All` | `zend/paginator/scrollingstyle/all.c` |
| [ ] | `Paginator/ScrollingStyle/Elastic.php` | `Zend_Paginator_ScrollingStyle_Elastic` | `zend/paginator/scrollingstyle/elastic.c` |
| [ ] | `Paginator/ScrollingStyle/Interface.php` | `Zend_Paginator_ScrollingStyle_Interface` | `zend/paginator/scrollingstyle/interface.c` |
| [ ] | `Paginator/ScrollingStyle/Jumping.php` | `Zend_Paginator_ScrollingStyle_Jumping` | `zend/paginator/scrollingstyle/jumping.c` |
| [ ] | `Paginator/ScrollingStyle/Sliding.php` | `Zend_Paginator_ScrollingStyle_Sliding` | `zend/paginator/scrollingstyle/sliding.c` |
| [ ] | `Paginator/SerializableLimitIterator.php` | `Zend_Paginator_SerializableLimitIterator` | `zend/paginator/serializablelimititerator.c` |

## Pdf (0/135)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Pdf/Action.php` | `Zend_Pdf_Action` | `zend/pdf/action.c` |
| [ ] | `Pdf/Action/GoTo.php` | `Zend_Pdf_Action_GoTo` | `zend/pdf/action/goto.c` |
| [ ] | `Pdf/Action/GoTo3DView.php` | `Zend_Pdf_Action_GoTo3DView` | `zend/pdf/action/goto3dview.c` |
| [ ] | `Pdf/Action/GoToE.php` | `Zend_Pdf_Action_GoToE` | `zend/pdf/action/gotoe.c` |
| [ ] | `Pdf/Action/GoToR.php` | `Zend_Pdf_Action_GoToR` | `zend/pdf/action/gotor.c` |
| [ ] | `Pdf/Action/Hide.php` | `Zend_Pdf_Action_Hide` | `zend/pdf/action/hide.c` |
| [ ] | `Pdf/Action/ImportData.php` | `Zend_Pdf_Action_ImportData` | `zend/pdf/action/importdata.c` |
| [ ] | `Pdf/Action/JavaScript.php` | `Zend_Pdf_Action_JavaScript` | `zend/pdf/action/javascript.c` |
| [ ] | `Pdf/Action/Launch.php` | `Zend_Pdf_Action_Launch` | `zend/pdf/action/launch.c` |
| [ ] | `Pdf/Action/Movie.php` | `Zend_Pdf_Action_Movie` | `zend/pdf/action/movie.c` |
| [ ] | `Pdf/Action/Named.php` | `Zend_Pdf_Action_Named` | `zend/pdf/action/named.c` |
| [ ] | `Pdf/Action/Rendition.php` | `Zend_Pdf_Action_Rendition` | `zend/pdf/action/rendition.c` |
| [ ] | `Pdf/Action/ResetForm.php` | `Zend_Pdf_Action_ResetForm` | `zend/pdf/action/resetform.c` |
| [ ] | `Pdf/Action/SetOCGState.php` | `Zend_Pdf_Action_SetOCGState` | `zend/pdf/action/setocgstate.c` |
| [ ] | `Pdf/Action/Sound.php` | `Zend_Pdf_Action_Sound` | `zend/pdf/action/sound.c` |
| [ ] | `Pdf/Action/SubmitForm.php` | `Zend_Pdf_Action_SubmitForm` | `zend/pdf/action/submitform.c` |
| [ ] | `Pdf/Action/Thread.php` | `Zend_Pdf_Action_Thread` | `zend/pdf/action/thread.c` |
| [ ] | `Pdf/Action/Trans.php` | `Zend_Pdf_Action_Trans` | `zend/pdf/action/trans.c` |
| [ ] | `Pdf/Action/Unknown.php` | `Zend_Pdf_Action_Unknown` | `zend/pdf/action/unknown.c` |
| [ ] | `Pdf/Action/URI.php` | `Zend_Pdf_Action_URI` | `zend/pdf/action/uri.c` |
| [ ] | `Pdf/Annotation.php` | `Zend_Pdf_Annotation` | `zend/pdf/annotation.c` |
| [ ] | `Pdf/Annotation/FileAttachment.php` | `Zend_Pdf_Annotation_FileAttachment` | `zend/pdf/annotation/fileattachment.c` |
| [ ] | `Pdf/Annotation/Link.php` | `Zend_Pdf_Annotation_Link` | `zend/pdf/annotation/link.c` |
| [ ] | `Pdf/Annotation/Markup.php` | `Zend_Pdf_Annotation_Markup` | `zend/pdf/annotation/markup.c` |
| [ ] | `Pdf/Annotation/Text.php` | `Zend_Pdf_Annotation_Text` | `zend/pdf/annotation/text.c` |
| [ ] | `Pdf/Canvas.php` | `Zend_Pdf_Canvas` | `zend/pdf/canvas.c` |
| [ ] | `Pdf/Canvas/Abstract.php` | `Zend_Pdf_Canvas_Abstract` | `zend/pdf/canvas/abstract.c` |
| [ ] | `Pdf/Canvas/Interface.php` | `Zend_Pdf_Canvas_Interface` | `zend/pdf/canvas/interface.c` |
| [ ] | `Pdf/Cmap.php` | `Zend_Pdf_Cmap` | `zend/pdf/cmap.c` |
| [ ] | `Pdf/Cmap/ByteEncoding.php` | `Zend_Pdf_Cmap_ByteEncoding` | `zend/pdf/cmap/byteencoding.c` |
| [ ] | `Pdf/Cmap/ByteEncoding/Static.php` | `Zend_Pdf_Cmap_ByteEncoding_Static` | `zend/pdf/cmap/byteencoding/static.c` |
| [ ] | `Pdf/Cmap/SegmentToDelta.php` | `Zend_Pdf_Cmap_SegmentToDelta` | `zend/pdf/cmap/segmenttodelta.c` |
| [ ] | `Pdf/Cmap/TrimmedTable.php` | `Zend_Pdf_Cmap_TrimmedTable` | `zend/pdf/cmap/trimmedtable.c` |
| [ ] | `Pdf/Color.php` | `Zend_Pdf_Color` | `zend/pdf/color.c` |
| [ ] | `Pdf/Color/Cmyk.php` | `Zend_Pdf_Color_Cmyk` | `zend/pdf/color/cmyk.c` |
| [ ] | `Pdf/Color/GrayScale.php` | `Zend_Pdf_Color_GrayScale` | `zend/pdf/color/grayscale.c` |
| [ ] | `Pdf/Color/Html.php` | `Zend_Pdf_Color_Html` | `zend/pdf/color/html.c` |
| [ ] | `Pdf/Color/Rgb.php` | `Zend_Pdf_Color_Rgb` | `zend/pdf/color/rgb.c` |
| [ ] | `Pdf/Destination.php` | `Zend_Pdf_Destination` | `zend/pdf/destination.c` |
| [ ] | `Pdf/Destination/Explicit.php` | `Zend_Pdf_Destination_Explicit` | `zend/pdf/destination/explicit.c` |
| [ ] | `Pdf/Destination/Fit.php` | `Zend_Pdf_Destination_Fit` | `zend/pdf/destination/fit.c` |
| [ ] | `Pdf/Destination/FitBoundingBox.php` | `Zend_Pdf_Destination_FitBoundingBox` | `zend/pdf/destination/fitboundingbox.c` |
| [ ] | `Pdf/Destination/FitBoundingBoxHorizontally.php` | `Zend_Pdf_Destination_FitBoundingBoxHorizontally` | `zend/pdf/destination/fitboundingboxhorizontally.c` |
| [ ] | `Pdf/Destination/FitBoundingBoxVertically.php` | `Zend_Pdf_Destination_FitBoundingBoxVertically` | `zend/pdf/destination/fitboundingboxvertically.c` |
| [ ] | `Pdf/Destination/FitHorizontally.php` | `Zend_Pdf_Destination_FitHorizontally` | `zend/pdf/destination/fithorizontally.c` |
| [ ] | `Pdf/Destination/FitRectangle.php` | `Zend_Pdf_Destination_FitRectangle` | `zend/pdf/destination/fitrectangle.c` |
| [ ] | `Pdf/Destination/FitVertically.php` | `Zend_Pdf_Destination_FitVertically` | `zend/pdf/destination/fitvertically.c` |
| [ ] | `Pdf/Destination/Named.php` | `Zend_Pdf_Destination_Named` | `zend/pdf/destination/named.c` |
| [ ] | `Pdf/Destination/Unknown.php` | `Zend_Pdf_Destination_Unknown` | `zend/pdf/destination/unknown.c` |
| [ ] | `Pdf/Destination/Zoom.php` | `Zend_Pdf_Destination_Zoom` | `zend/pdf/destination/zoom.c` |
| [ ] | `Pdf/Element.php` | `Zend_Pdf_Element` | `zend/pdf/element.c` |
| [ ] | `Pdf/Element/Array.php` | `Zend_Pdf_Element_Array` | `zend/pdf/element/array.c` |
| [ ] | `Pdf/Element/Boolean.php` | `Zend_Pdf_Element_Boolean` | `zend/pdf/element/boolean.c` |
| [ ] | `Pdf/Element/Dictionary.php` | `Zend_Pdf_Element_Dictionary` | `zend/pdf/element/dictionary.c` |
| [ ] | `Pdf/Element/Name.php` | `Zend_Pdf_Element_Name` | `zend/pdf/element/name.c` |
| [ ] | `Pdf/Element/Null.php` | `Zend_Pdf_Element_Null` | `zend/pdf/element/null.c` |
| [ ] | `Pdf/Element/Numeric.php` | `Zend_Pdf_Element_Numeric` | `zend/pdf/element/numeric.c` |
| [ ] | `Pdf/Element/Object.php` | `Zend_Pdf_Element_Object` | `zend/pdf/element/object.c` |
| [ ] | `Pdf/Element/Object/Stream.php` | `Zend_Pdf_Element_Object_Stream` | `zend/pdf/element/object/stream.c` |
| [ ] | `Pdf/Element/Reference.php` | `Zend_Pdf_Element_Reference` | `zend/pdf/element/reference.c` |
| [ ] | `Pdf/Element/Reference/Context.php` | `Zend_Pdf_Element_Reference_Context` | `zend/pdf/element/reference/context.c` |
| [ ] | `Pdf/Element/Reference/Table.php` | `Zend_Pdf_Element_Reference_Table` | `zend/pdf/element/reference/table.c` |
| [ ] | `Pdf/Element/Stream.php` | `Zend_Pdf_Element_Stream` | `zend/pdf/element/stream.c` |
| [ ] | `Pdf/Element/String.php` | `Zend_Pdf_Element_String` | `zend/pdf/element/string.c` |
| [ ] | `Pdf/Element/String/Binary.php` | `Zend_Pdf_Element_String_Binary` | `zend/pdf/element/string/binary.c` |
| [ ] | `Pdf/ElementFactory.php` | `Zend_Pdf_ElementFactory` | `zend/pdf/elementfactory.c` |
| [ ] | `Pdf/ElementFactory/Interface.php` | `Zend_Pdf_ElementFactory_Interface` | `zend/pdf/elementfactory/interface.c` |
| [ ] | `Pdf/ElementFactory/Proxy.php` | `Zend_Pdf_ElementFactory_Proxy` | `zend/pdf/elementfactory/proxy.c` |
| [ ] | `Pdf/Exception.php` | `Zend_Pdf_Exception` | `zend/pdf/exception.c` |
| [ ] | `Pdf/FileParser.php` | `Zend_Pdf_FileParser` | `zend/pdf/fileparser.c` |
| [ ] | `Pdf/FileParser/Font.php` | `Zend_Pdf_FileParser_Font` | `zend/pdf/fileparser/font.c` |
| [ ] | `Pdf/FileParser/Font/OpenType.php` | `Zend_Pdf_FileParser_Font_OpenType` | `zend/pdf/fileparser/font/opentype.c` |
| [ ] | `Pdf/FileParser/Font/OpenType/TrueType.php` | `Zend_Pdf_FileParser_Font_OpenType_TrueType` | `zend/pdf/fileparser/font/opentype/truetype.c` |
| [ ] | `Pdf/FileParser/Image.php` | `Zend_Pdf_FileParser_Image` | `zend/pdf/fileparser/image.c` |
| [ ] | `Pdf/FileParser/Image/Png.php` | `Zend_Pdf_FileParser_Image_Png` | `zend/pdf/fileparser/image/png.c` |
| [ ] | `Pdf/FileParserDataSource.php` | `Zend_Pdf_FileParserDataSource` | `zend/pdf/fileparserdatasource.c` |
| [ ] | `Pdf/FileParserDataSource/File.php` | `Zend_Pdf_FileParserDataSource_File` | `zend/pdf/fileparserdatasource/file.c` |
| [ ] | `Pdf/FileParserDataSource/String.php` | `Zend_Pdf_FileParserDataSource_String` | `zend/pdf/fileparserdatasource/string.c` |
| [ ] | `Pdf/Filter/Ascii85.php` | `Zend_Pdf_Filter_Ascii85` | `zend/pdf/filter/ascii85.c` |
| [ ] | `Pdf/Filter/AsciiHex.php` | `Zend_Pdf_Filter_AsciiHex` | `zend/pdf/filter/asciihex.c` |
| [ ] | `Pdf/Filter/Compression.php` | `Zend_Pdf_Filter_Compression` | `zend/pdf/filter/compression.c` |
| [ ] | `Pdf/Filter/Compression/Flate.php` | `Zend_Pdf_Filter_Compression_Flate` | `zend/pdf/filter/compression/flate.c` |
| [ ] | `Pdf/Filter/Compression/Lzw.php` | `Zend_Pdf_Filter_Compression_Lzw` | `zend/pdf/filter/compression/lzw.c` |
| [ ] | `Pdf/Filter/Interface.php` | `Zend_Pdf_Filter_Interface` | `zend/pdf/filter/interface.c` |
| [ ] | `Pdf/Filter/RunLength.php` | `Zend_Pdf_Filter_RunLength` | `zend/pdf/filter/runlength.c` |
| [ ] | `Pdf/Font.php` | `Zend_Pdf_Font` | `zend/pdf/font.c` |
| [ ] | `Pdf/Image.php` | `Zend_Pdf_Image` | `zend/pdf/image.c` |
| [ ] | `Pdf/NameTree.php` | `Zend_Pdf_NameTree` | `zend/pdf/nametree.c` |
| [ ] | `Pdf/Outline.php` | `Zend_Pdf_Outline` | `zend/pdf/outline.c` |
| [ ] | `Pdf/Outline/Created.php` | `Zend_Pdf_Outline_Created` | `zend/pdf/outline/created.c` |
| [ ] | `Pdf/Outline/Loaded.php` | `Zend_Pdf_Outline_Loaded` | `zend/pdf/outline/loaded.c` |
| [ ] | `Pdf/Page.php` | `Zend_Pdf_Page` | `zend/pdf/page.c` |
| [ ] | `Pdf/Parser.php` | `Zend_Pdf_Parser` | `zend/pdf/parser.c` |
| [ ] | `Pdf/RecursivelyIteratableObjectsContainer.php` | `Zend_Pdf_RecursivelyIteratableObjectsContainer` | `zend/pdf/recursivelyiteratableobjectscontainer.c` |
| [ ] | `Pdf/Resource.php` | `Zend_Pdf_Resource` | `zend/pdf/resource.c` |
| [ ] | `Pdf/Resource/ContentStream.php` | `Zend_Pdf_Resource_ContentStream` | `zend/pdf/resource/contentstream.c` |
| [ ] | `Pdf/Resource/Extractor.php` | `Zend_Pdf_Resource_Extractor` | `zend/pdf/resource/extractor.c` |
| [ ] | `Pdf/Resource/Font.php` | `Zend_Pdf_Resource_Font` | `zend/pdf/resource/font.c` |
| [ ] | `Pdf/Resource/Font/CidFont.php` | `Zend_Pdf_Resource_Font_CidFont` | `zend/pdf/resource/font/cidfont.c` |
| [ ] | `Pdf/Resource/Font/CidFont/TrueType.php` | `Zend_Pdf_Resource_Font_CidFont_TrueType` | `zend/pdf/resource/font/cidfont/truetype.c` |
| [ ] | `Pdf/Resource/Font/Extracted.php` | `Zend_Pdf_Resource_Font_Extracted` | `zend/pdf/resource/font/extracted.c` |
| [ ] | `Pdf/Resource/Font/FontDescriptor.php` | `Zend_Pdf_Resource_Font_FontDescriptor` | `zend/pdf/resource/font/fontdescriptor.c` |
| [ ] | `Pdf/Resource/Font/Simple.php` | `Zend_Pdf_Resource_Font_Simple` | `zend/pdf/resource/font/simple.c` |
| [ ] | `Pdf/Resource/Font/Simple/Parsed.php` | `Zend_Pdf_Resource_Font_Simple_Parsed` | `zend/pdf/resource/font/simple/parsed.c` |
| [ ] | `Pdf/Resource/Font/Simple/Parsed/TrueType.php` | `Zend_Pdf_Resource_Font_Simple_Parsed_TrueType` | `zend/pdf/resource/font/simple/parsed/truetype.c` |
| [ ] | `Pdf/Resource/Font/Simple/Standard.php` | `Zend_Pdf_Resource_Font_Simple_Standard` | `zend/pdf/resource/font/simple/standard.c` |
| [ ] | `Pdf/Resource/Font/Simple/Standard/Courier.php` | `Zend_Pdf_Resource_Font_Simple_Standard_Courier` | `zend/pdf/resource/font/simple/standard/courier.c` |
| [ ] | `Pdf/Resource/Font/Simple/Standard/CourierBold.php` | `Zend_Pdf_Resource_Font_Simple_Standard_CourierBold` | `zend/pdf/resource/font/simple/standard/courierbold.c` |
| [ ] | `Pdf/Resource/Font/Simple/Standard/CourierBoldOblique.php` | `Zend_Pdf_Resource_Font_Simple_Standard_CourierBoldOblique` | `zend/pdf/resource/font/simple/standard/courierboldoblique.c` |
| [ ] | `Pdf/Resource/Font/Simple/Standard/CourierOblique.php` | `Zend_Pdf_Resource_Font_Simple_Standard_CourierOblique` | `zend/pdf/resource/font/simple/standard/courieroblique.c` |
| [ ] | `Pdf/Resource/Font/Simple/Standard/Helvetica.php` | `Zend_Pdf_Resource_Font_Simple_Standard_Helvetica` | `zend/pdf/resource/font/simple/standard/helvetica.c` |
| [ ] | `Pdf/Resource/Font/Simple/Standard/HelveticaBold.php` | `Zend_Pdf_Resource_Font_Simple_Standard_HelveticaBold` | `zend/pdf/resource/font/simple/standard/helveticabold.c` |
| [ ] | `Pdf/Resource/Font/Simple/Standard/HelveticaBoldOblique.php` | `Zend_Pdf_Resource_Font_Simple_Standard_HelveticaBoldOblique` | `zend/pdf/resource/font/simple/standard/helveticaboldoblique.c` |
| [ ] | `Pdf/Resource/Font/Simple/Standard/HelveticaOblique.php` | `Zend_Pdf_Resource_Font_Simple_Standard_HelveticaOblique` | `zend/pdf/resource/font/simple/standard/helveticaoblique.c` |
| [ ] | `Pdf/Resource/Font/Simple/Standard/Symbol.php` | `Zend_Pdf_Resource_Font_Simple_Standard_Symbol` | `zend/pdf/resource/font/simple/standard/symbol.c` |
| [ ] | `Pdf/Resource/Font/Simple/Standard/TimesBold.php` | `Zend_Pdf_Resource_Font_Simple_Standard_TimesBold` | `zend/pdf/resource/font/simple/standard/timesbold.c` |
| [ ] | `Pdf/Resource/Font/Simple/Standard/TimesBoldItalic.php` | `Zend_Pdf_Resource_Font_Simple_Standard_TimesBoldItalic` | `zend/pdf/resource/font/simple/standard/timesbolditalic.c` |
| [ ] | `Pdf/Resource/Font/Simple/Standard/TimesItalic.php` | `Zend_Pdf_Resource_Font_Simple_Standard_TimesItalic` | `zend/pdf/resource/font/simple/standard/timesitalic.c` |
| [ ] | `Pdf/Resource/Font/Simple/Standard/TimesRoman.php` | `Zend_Pdf_Resource_Font_Simple_Standard_TimesRoman` | `zend/pdf/resource/font/simple/standard/timesroman.c` |
| [ ] | `Pdf/Resource/Font/Simple/Standard/ZapfDingbats.php` | `Zend_Pdf_Resource_Font_Simple_Standard_ZapfDingbats` | `zend/pdf/resource/font/simple/standard/zapfdingbats.c` |
| [ ] | `Pdf/Resource/Font/Type0.php` | `Zend_Pdf_Resource_Font_Type0` | `zend/pdf/resource/font/type0.c` |
| [ ] | `Pdf/Resource/GraphicsState.php` | `Zend_Pdf_Resource_GraphicsState` | `zend/pdf/resource/graphicsstate.c` |
| [ ] | `Pdf/Resource/Image.php` | `Zend_Pdf_Resource_Image` | `zend/pdf/resource/image.c` |
| [ ] | `Pdf/Resource/Image/Jpeg.php` | `Zend_Pdf_Resource_Image_Jpeg` | `zend/pdf/resource/image/jpeg.c` |
| [ ] | `Pdf/Resource/Image/Png.php` | `Zend_Pdf_Resource_Image_Png` | `zend/pdf/resource/image/png.c` |
| [ ] | `Pdf/Resource/Image/Tiff.php` | `Zend_Pdf_Resource_Image_Tiff` | `zend/pdf/resource/image/tiff.c` |
| [ ] | `Pdf/Resource/ImageFactory.php` | `Zend_Pdf_Resource_ImageFactory` | `zend/pdf/resource/imagefactory.c` |
| [ ] | `Pdf/Resource/Unified.php` | `Zend_Pdf_Resource_Unified` | `zend/pdf/resource/unified.c` |
| [ ] | `Pdf/StringParser.php` | `Zend_Pdf_StringParser` | `zend/pdf/stringparser.c` |
| [ ] | `Pdf/Style.php` | `Zend_Pdf_Style` | `zend/pdf/style.c` |
| [ ] | `Pdf/Target.php` | `Zend_Pdf_Target` | `zend/pdf/target.c` |
| [ ] | `Pdf/Trailer.php` | `Zend_Pdf_Trailer` | `zend/pdf/trailer.c` |
| [ ] | `Pdf/Trailer/Generator.php` | `Zend_Pdf_Trailer_Generator` | `zend/pdf/trailer/generator.c` |
| [ ] | `Pdf/Trailer/Keeper.php` | `Zend_Pdf_Trailer_Keeper` | `zend/pdf/trailer/keeper.c` |
| [ ] | `Pdf/UpdateInfoContainer.php` | `Zend_Pdf_UpdateInfoContainer` | `zend/pdf/updateinfocontainer.c` |

## ProgressBar (0/6)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `ProgressBar/Adapter.php` | `Zend_ProgressBar_Adapter` | `zend/progressbar/adapter.c` |
| [ ] | `ProgressBar/Adapter/Console.php` | `Zend_ProgressBar_Adapter_Console` | `zend/progressbar/adapter/console.c` |
| [ ] | `ProgressBar/Adapter/Exception.php` | `Zend_ProgressBar_Adapter_Exception` | `zend/progressbar/adapter/exception.c` |
| [ ] | `ProgressBar/Adapter/JsPull.php` | `Zend_ProgressBar_Adapter_JsPull` | `zend/progressbar/adapter/jspull.c` |
| [ ] | `ProgressBar/Adapter/JsPush.php` | `Zend_ProgressBar_Adapter_JsPush` | `zend/progressbar/adapter/jspush.c` |
| [ ] | `ProgressBar/Exception.php` | `Zend_ProgressBar_Exception` | `zend/progressbar/exception.c` |

## Queue (0/16)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Queue/Adapter/Activemq.php` | `Zend_Queue_Adapter_Activemq` | `zend/queue/adapter/activemq.c` |
| [ ] | `Queue/Adapter/AdapterAbstract.php` | `Zend_Queue_Adapter_AdapterAbstract` | `zend/queue/adapter/adapterabstract.c` |
| [ ] | `Queue/Adapter/AdapterInterface.php` | `Zend_Queue_Adapter_AdapterInterface` | `zend/queue/adapter/adapterinterface.c` |
| [ ] | `Queue/Adapter/Array.php` | `Zend_Queue_Adapter_Array` | `zend/queue/adapter/array.c` |
| [ ] | `Queue/Adapter/Db.php` | `Zend_Queue_Adapter_Db` | `zend/queue/adapter/db.c` |
| [ ] | `Queue/Adapter/Db/Message.php` | `Zend_Queue_Adapter_Db_Message` | `zend/queue/adapter/db/message.c` |
| [ ] | `Queue/Adapter/Db/Queue.php` | `Zend_Queue_Adapter_Db_Queue` | `zend/queue/adapter/db/queue.c` |
| [ ] | `Queue/Adapter/Null.php` | `Zend_Queue_Adapter_Null` | `zend/queue/adapter/null.c` |
| [ ] | `Queue/Exception.php` | `Zend_Queue_Exception` | `zend/queue/exception.c` |
| [ ] | `Queue/Message.php` | `Zend_Queue_Message` | `zend/queue/message.c` |
| [ ] | `Queue/Message/Iterator.php` | `Zend_Queue_Message_Iterator` | `zend/queue/message/iterator.c` |
| [ ] | `Queue/Stomp/Client.php` | `Zend_Queue_Stomp_Client` | `zend/queue/stomp/client.c` |
| [ ] | `Queue/Stomp/Client/Connection.php` | `Zend_Queue_Stomp_Client_Connection` | `zend/queue/stomp/client/connection.c` |
| [ ] | `Queue/Stomp/Client/ConnectionInterface.php` | `Zend_Queue_Stomp_Client_ConnectionInterface` | `zend/queue/stomp/client/connectioninterface.c` |
| [ ] | `Queue/Stomp/Frame.php` | `Zend_Queue_Stomp_Frame` | `zend/queue/stomp/frame.c` |
| [ ] | `Queue/Stomp/FrameInterface.php` | `Zend_Queue_Stomp_FrameInterface` | `zend/queue/stomp/frameinterface.c` |

## Reflection (0/12)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Reflection/Class.php` | `Zend_Reflection_Class` | `zend/reflection/class.c` |
| [ ] | `Reflection/Docblock.php` | `Zend_Reflection_Docblock` | `zend/reflection/docblock.c` |
| [ ] | `Reflection/Docblock/Tag.php` | `Zend_Reflection_Docblock_Tag` | `zend/reflection/docblock/tag.c` |
| [ ] | `Reflection/Docblock/Tag/Param.php` | `Zend_Reflection_Docblock_Tag_Param` | `zend/reflection/docblock/tag/param.c` |
| [ ] | `Reflection/Docblock/Tag/Return.php` | `Zend_Reflection_Docblock_Tag_Return` | `zend/reflection/docblock/tag/return.c` |
| [ ] | `Reflection/Exception.php` | `Zend_Reflection_Exception` | `zend/reflection/exception.c` |
| [ ] | `Reflection/Extension.php` | `Zend_Reflection_Extension` | `zend/reflection/extension.c` |
| [ ] | `Reflection/File.php` | `Zend_Reflection_File` | `zend/reflection/file.c` |
| [ ] | `Reflection/Function.php` | `Zend_Reflection_Function` | `zend/reflection/function.c` |
| [ ] | `Reflection/Method.php` | `Zend_Reflection_Method` | `zend/reflection/method.c` |
| [ ] | `Reflection/Parameter.php` | `Zend_Reflection_Parameter` | `zend/reflection/parameter.c` |
| [ ] | `Reflection/Property.php` | `Zend_Reflection_Property` | `zend/reflection/property.c` |

## Rest (0/9)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Rest/Client.php` | `Zend_Rest_Client` | `zend/rest/client.c` |
| [ ] | `Rest/Client/Exception.php` | `Zend_Rest_Client_Exception` | `zend/rest/client/exception.c` |
| [ ] | `Rest/Client/Result.php` | `Zend_Rest_Client_Result` | `zend/rest/client/result.c` |
| [ ] | `Rest/Client/Result/Exception.php` | `Zend_Rest_Client_Result_Exception` | `zend/rest/client/result/exception.c` |
| [ ] | `Rest/Controller.php` | `Zend_Rest_Controller` | `zend/rest/controller.c` |
| [ ] | `Rest/Exception.php` | `Zend_Rest_Exception` | `zend/rest/exception.c` |
| [ ] | `Rest/Route.php` | `Zend_Rest_Route` | `zend/rest/route.c` |
| [ ] | `Rest/Server.php` | `Zend_Rest_Server` | `zend/rest/server.c` |
| [ ] | `Rest/Server/Exception.php` | `Zend_Rest_Server_Exception` | `zend/rest/server/exception.c` |

## Search (0/89)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Search/Exception.php` | `Zend_Search_Exception` | `zend/search/exception.c` |
| [ ] | `Search/Lucene.php` | `Zend_Search_Lucene` | `zend/search/lucene.c` |
| [ ] | `Search/Lucene/Analysis/Analyzer.php` | `Zend_Search_Lucene_Analysis_Analyzer` | `zend/search/lucene/analysis/analyzer.c` |
| [ ] | `Search/Lucene/Analysis/Analyzer/Common.php` | `Zend_Search_Lucene_Analysis_Analyzer_Common` | `zend/search/lucene/analysis/analyzer/common.c` |
| [ ] | `Search/Lucene/Analysis/Analyzer/Common/Text.php` | `Zend_Search_Lucene_Analysis_Analyzer_Common_Text` | `zend/search/lucene/analysis/analyzer/common/text.c` |
| [ ] | `Search/Lucene/Analysis/Analyzer/Common/Text/CaseInsensitive.php` | `Zend_Search_Lucene_Analysis_Analyzer_Common_Text_CaseInsensitive` | `zend/search/lucene/analysis/analyzer/common/text/caseinsensitive.c` |
| [ ] | `Search/Lucene/Analysis/Analyzer/Common/TextNum.php` | `Zend_Search_Lucene_Analysis_Analyzer_Common_TextNum` | `zend/search/lucene/analysis/analyzer/common/textnum.c` |
| [ ] | `Search/Lucene/Analysis/Analyzer/Common/TextNum/CaseInsensitive.php` | `Zend_Search_Lucene_Analysis_Analyzer_Common_TextNum_CaseInsensitive` | `zend/search/lucene/analysis/analyzer/common/textnum/caseinsensitive.c` |
| [ ] | `Search/Lucene/Analysis/Analyzer/Common/Utf8.php` | `Zend_Search_Lucene_Analysis_Analyzer_Common_Utf8` | `zend/search/lucene/analysis/analyzer/common/utf8.c` |
| [ ] | `Search/Lucene/Analysis/Analyzer/Common/Utf8/CaseInsensitive.php` | `Zend_Search_Lucene_Analysis_Analyzer_Common_Utf8_CaseInsensitive` | `zend/search/lucene/analysis/analyzer/common/utf8/caseinsensitive.c` |
| [ ] | `Search/Lucene/Analysis/Analyzer/Common/Utf8Num.php` | `Zend_Search_Lucene_Analysis_Analyzer_Common_Utf8Num` | `zend/search/lucene/analysis/analyzer/common/utf8num.c` |
| [ ] | `Search/Lucene/Analysis/Analyzer/Common/Utf8Num/CaseInsensitive.php` | `Zend_Search_Lucene_Analysis_Analyzer_Common_Utf8Num_CaseInsensitive` | `zend/search/lucene/analysis/analyzer/common/utf8num/caseinsensitive.c` |
| [ ] | `Search/Lucene/Analysis/Token.php` | `Zend_Search_Lucene_Analysis_Token` | `zend/search/lucene/analysis/token.c` |
| [ ] | `Search/Lucene/Analysis/TokenFilter.php` | `Zend_Search_Lucene_Analysis_TokenFilter` | `zend/search/lucene/analysis/tokenfilter.c` |
| [ ] | `Search/Lucene/Analysis/TokenFilter/LowerCase.php` | `Zend_Search_Lucene_Analysis_TokenFilter_LowerCase` | `zend/search/lucene/analysis/tokenfilter/lowercase.c` |
| [ ] | `Search/Lucene/Analysis/TokenFilter/LowerCaseUtf8.php` | `Zend_Search_Lucene_Analysis_TokenFilter_LowerCaseUtf8` | `zend/search/lucene/analysis/tokenfilter/lowercaseutf8.c` |
| [ ] | `Search/Lucene/Analysis/TokenFilter/ShortWords.php` | `Zend_Search_Lucene_Analysis_TokenFilter_ShortWords` | `zend/search/lucene/analysis/tokenfilter/shortwords.c` |
| [ ] | `Search/Lucene/Analysis/TokenFilter/StopWords.php` | `Zend_Search_Lucene_Analysis_TokenFilter_StopWords` | `zend/search/lucene/analysis/tokenfilter/stopwords.c` |
| [ ] | `Search/Lucene/Document.php` | `Zend_Search_Lucene_Document` | `zend/search/lucene/document.c` |
| [ ] | `Search/Lucene/Document/Docx.php` | `Zend_Search_Lucene_Document_Docx` | `zend/search/lucene/document/docx.c` |
| [ ] | `Search/Lucene/Document/Exception.php` | `Zend_Search_Lucene_Document_Exception` | `zend/search/lucene/document/exception.c` |
| [ ] | `Search/Lucene/Document/Html.php` | `Zend_Search_Lucene_Document_Html` | `zend/search/lucene/document/html.c` |
| [ ] | `Search/Lucene/Document/OpenXml.php` | `Zend_Search_Lucene_Document_OpenXml` | `zend/search/lucene/document/openxml.c` |
| [ ] | `Search/Lucene/Document/Pptx.php` | `Zend_Search_Lucene_Document_Pptx` | `zend/search/lucene/document/pptx.c` |
| [ ] | `Search/Lucene/Document/Xlsx.php` | `Zend_Search_Lucene_Document_Xlsx` | `zend/search/lucene/document/xlsx.c` |
| [ ] | `Search/Lucene/Exception.php` | `Zend_Search_Lucene_Exception` | `zend/search/lucene/exception.c` |
| [ ] | `Search/Lucene/Field.php` | `Zend_Search_Lucene_Field` | `zend/search/lucene/field.c` |
| [ ] | `Search/Lucene/FSM.php` | `Zend_Search_Lucene_FSM` | `zend/search/lucene/fsm.c` |
| [ ] | `Search/Lucene/FSMAction.php` | `Zend_Search_Lucene_FSMAction` | `zend/search/lucene/fsmaction.c` |
| [ ] | `Search/Lucene/Index/DictionaryLoader.php` | `Zend_Search_Lucene_Index_DictionaryLoader` | `zend/search/lucene/index/dictionaryloader.c` |
| [ ] | `Search/Lucene/Index/DocsFilter.php` | `Zend_Search_Lucene_Index_DocsFilter` | `zend/search/lucene/index/docsfilter.c` |
| [ ] | `Search/Lucene/Index/FieldInfo.php` | `Zend_Search_Lucene_Index_FieldInfo` | `zend/search/lucene/index/fieldinfo.c` |
| [ ] | `Search/Lucene/Index/SegmentInfo.php` | `Zend_Search_Lucene_Index_SegmentInfo` | `zend/search/lucene/index/segmentinfo.c` |
| [ ] | `Search/Lucene/Index/SegmentMerger.php` | `Zend_Search_Lucene_Index_SegmentMerger` | `zend/search/lucene/index/segmentmerger.c` |
| [ ] | `Search/Lucene/Index/SegmentWriter.php` | `Zend_Search_Lucene_Index_SegmentWriter` | `zend/search/lucene/index/segmentwriter.c` |
| [ ] | `Search/Lucene/Index/SegmentWriter/DocumentWriter.php` | `Zend_Search_Lucene_Index_SegmentWriter_DocumentWriter` | `zend/search/lucene/index/segmentwriter/documentwriter.c` |
| [ ] | `Search/Lucene/Index/SegmentWriter/StreamWriter.php` | `Zend_Search_Lucene_Index_SegmentWriter_StreamWriter` | `zend/search/lucene/index/segmentwriter/streamwriter.c` |
| [ ] | `Search/Lucene/Index/Term.php` | `Zend_Search_Lucene_Index_Term` | `zend/search/lucene/index/term.c` |
| [ ] | `Search/Lucene/Index/TermInfo.php` | `Zend_Search_Lucene_Index_TermInfo` | `zend/search/lucene/index/terminfo.c` |
| [ ] | `Search/Lucene/Index/TermsPriorityQueue.php` | `Zend_Search_Lucene_Index_TermsPriorityQueue` | `zend/search/lucene/index/termspriorityqueue.c` |
| [ ] | `Search/Lucene/Index/TermsStream/Interface.php` | `Zend_Search_Lucene_Index_TermsStream_Interface` | `zend/search/lucene/index/termsstream/interface.c` |
| [ ] | `Search/Lucene/Index/Writer.php` | `Zend_Search_Lucene_Index_Writer` | `zend/search/lucene/index/writer.c` |
| [ ] | `Search/Lucene/Interface.php` | `Zend_Search_Lucene_Interface` | `zend/search/lucene/interface.c` |
| [ ] | `Search/Lucene/Interface/MultiSearcher.php` | `Zend_Search_Lucene_Interface_MultiSearcher` | `zend/search/lucene/interface/multisearcher.c` |
| [ ] | `Search/Lucene/LockManager.php` | `Zend_Search_Lucene_LockManager` | `zend/search/lucene/lockmanager.c` |
| [ ] | `Search/Lucene/MultiSearcher.php` | `Zend_Search_Lucene_MultiSearcher` | `zend/search/lucene/multisearcher.c` |
| [ ] | `Search/Lucene/PriorityQueue.php` | `Zend_Search_Lucene_PriorityQueue` | `zend/search/lucene/priorityqueue.c` |
| [ ] | `Search/Lucene/Proxy.php` | `Zend_Search_Lucene_Proxy` | `zend/search/lucene/proxy.c` |
| [ ] | `Search/Lucene/Search/BooleanExpressionRecognizer.php` | `Zend_Search_Lucene_Search_BooleanExpressionRecognizer` | `zend/search/lucene/search/booleanexpressionrecognizer.c` |
| [ ] | `Search/Lucene/Search/Highlighter/Default.php` | `Zend_Search_Lucene_Search_Highlighter_Default` | `zend/search/lucene/search/highlighter/default.c` |
| [ ] | `Search/Lucene/Search/Highlighter/Interface.php` | `Zend_Search_Lucene_Search_Highlighter_Interface` | `zend/search/lucene/search/highlighter/interface.c` |
| [ ] | `Search/Lucene/Search/Query.php` | `Zend_Search_Lucene_Search_Query` | `zend/search/lucene/search/query.c` |
| [ ] | `Search/Lucene/Search/Query/Boolean.php` | `Zend_Search_Lucene_Search_Query_Boolean` | `zend/search/lucene/search/query/boolean.c` |
| [ ] | `Search/Lucene/Search/Query/Empty.php` | `Zend_Search_Lucene_Search_Query_Empty` | `zend/search/lucene/search/query/empty.c` |
| [ ] | `Search/Lucene/Search/Query/Fuzzy.php` | `Zend_Search_Lucene_Search_Query_Fuzzy` | `zend/search/lucene/search/query/fuzzy.c` |
| [ ] | `Search/Lucene/Search/Query/Insignificant.php` | `Zend_Search_Lucene_Search_Query_Insignificant` | `zend/search/lucene/search/query/insignificant.c` |
| [ ] | `Search/Lucene/Search/Query/MultiTerm.php` | `Zend_Search_Lucene_Search_Query_MultiTerm` | `zend/search/lucene/search/query/multiterm.c` |
| [ ] | `Search/Lucene/Search/Query/Phrase.php` | `Zend_Search_Lucene_Search_Query_Phrase` | `zend/search/lucene/search/query/phrase.c` |
| [ ] | `Search/Lucene/Search/Query/Preprocessing.php` | `Zend_Search_Lucene_Search_Query_Preprocessing` | `zend/search/lucene/search/query/preprocessing.c` |
| [ ] | `Search/Lucene/Search/Query/Preprocessing/Fuzzy.php` | `Zend_Search_Lucene_Search_Query_Preprocessing_Fuzzy` | `zend/search/lucene/search/query/preprocessing/fuzzy.c` |
| [ ] | `Search/Lucene/Search/Query/Preprocessing/Phrase.php` | `Zend_Search_Lucene_Search_Query_Preprocessing_Phrase` | `zend/search/lucene/search/query/preprocessing/phrase.c` |
| [ ] | `Search/Lucene/Search/Query/Preprocessing/Term.php` | `Zend_Search_Lucene_Search_Query_Preprocessing_Term` | `zend/search/lucene/search/query/preprocessing/term.c` |
| [ ] | `Search/Lucene/Search/Query/Range.php` | `Zend_Search_Lucene_Search_Query_Range` | `zend/search/lucene/search/query/range.c` |
| [ ] | `Search/Lucene/Search/Query/Term.php` | `Zend_Search_Lucene_Search_Query_Term` | `zend/search/lucene/search/query/term.c` |
| [ ] | `Search/Lucene/Search/Query/Wildcard.php` | `Zend_Search_Lucene_Search_Query_Wildcard` | `zend/search/lucene/search/query/wildcard.c` |
| [ ] | `Search/Lucene/Search/QueryEntry.php` | `Zend_Search_Lucene_Search_QueryEntry` | `zend/search/lucene/search/queryentry.c` |
| [ ] | `Search/Lucene/Search/QueryEntry/Phrase.php` | `Zend_Search_Lucene_Search_QueryEntry_Phrase` | `zend/search/lucene/search/queryentry/phrase.c` |
| [ ] | `Search/Lucene/Search/QueryEntry/Subquery.php` | `Zend_Search_Lucene_Search_QueryEntry_Subquery` | `zend/search/lucene/search/queryentry/subquery.c` |
| [ ] | `Search/Lucene/Search/QueryEntry/Term.php` | `Zend_Search_Lucene_Search_QueryEntry_Term` | `zend/search/lucene/search/queryentry/term.c` |
| [ ] | `Search/Lucene/Search/QueryHit.php` | `Zend_Search_Lucene_Search_QueryHit` | `zend/search/lucene/search/queryhit.c` |
| [ ] | `Search/Lucene/Search/QueryLexer.php` | `Zend_Search_Lucene_Search_QueryLexer` | `zend/search/lucene/search/querylexer.c` |
| [ ] | `Search/Lucene/Search/QueryParser.php` | `Zend_Search_Lucene_Search_QueryParser` | `zend/search/lucene/search/queryparser.c` |
| [ ] | `Search/Lucene/Search/QueryParserContext.php` | `Zend_Search_Lucene_Search_QueryParserContext` | `zend/search/lucene/search/queryparsercontext.c` |
| [ ] | `Search/Lucene/Search/QueryParserException.php` | `Zend_Search_Lucene_Search_QueryParserException` | `zend/search/lucene/search/queryparserexception.c` |
| [ ] | `Search/Lucene/Search/QueryToken.php` | `Zend_Search_Lucene_Search_QueryToken` | `zend/search/lucene/search/querytoken.c` |
| [ ] | `Search/Lucene/Search/Similarity.php` | `Zend_Search_Lucene_Search_Similarity` | `zend/search/lucene/search/similarity.c` |
| [ ] | `Search/Lucene/Search/Similarity/Default.php` | `Zend_Search_Lucene_Search_Similarity_Default` | `zend/search/lucene/search/similarity/default.c` |
| [ ] | `Search/Lucene/Search/Weight.php` | `Zend_Search_Lucene_Search_Weight` | `zend/search/lucene/search/weight.c` |
| [ ] | `Search/Lucene/Search/Weight/Boolean.php` | `Zend_Search_Lucene_Search_Weight_Boolean` | `zend/search/lucene/search/weight/boolean.c` |
| [ ] | `Search/Lucene/Search/Weight/Empty.php` | `Zend_Search_Lucene_Search_Weight_Empty` | `zend/search/lucene/search/weight/empty.c` |
| [ ] | `Search/Lucene/Search/Weight/MultiTerm.php` | `Zend_Search_Lucene_Search_Weight_MultiTerm` | `zend/search/lucene/search/weight/multiterm.c` |
| [ ] | `Search/Lucene/Search/Weight/Phrase.php` | `Zend_Search_Lucene_Search_Weight_Phrase` | `zend/search/lucene/search/weight/phrase.c` |
| [ ] | `Search/Lucene/Search/Weight/Term.php` | `Zend_Search_Lucene_Search_Weight_Term` | `zend/search/lucene/search/weight/term.c` |
| [ ] | `Search/Lucene/Storage/Directory.php` | `Zend_Search_Lucene_Storage_Directory` | `zend/search/lucene/storage/directory.c` |
| [ ] | `Search/Lucene/Storage/Directory/Filesystem.php` | `Zend_Search_Lucene_Storage_Directory_Filesystem` | `zend/search/lucene/storage/directory/filesystem.c` |
| [ ] | `Search/Lucene/Storage/File.php` | `Zend_Search_Lucene_Storage_File` | `zend/search/lucene/storage/file.c` |
| [ ] | `Search/Lucene/Storage/File/Filesystem.php` | `Zend_Search_Lucene_Storage_File_Filesystem` | `zend/search/lucene/storage/file/filesystem.c` |
| [ ] | `Search/Lucene/Storage/File/Memory.php` | `Zend_Search_Lucene_Storage_File_Memory` | `zend/search/lucene/storage/file/memory.c` |
| [ ] | `Search/Lucene/TermStreamsPriorityQueue.php` | `Zend_Search_Lucene_TermStreamsPriorityQueue` | `zend/search/lucene/termstreamspriorityqueue.c` |

## Serializer (0/8)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Serializer/Adapter/AdapterAbstract.php` | `Zend_Serializer_Adapter_AdapterAbstract` | `zend/serializer/adapter/adapterabstract.c` |
| [ ] | `Serializer/Adapter/AdapterInterface.php` | `Zend_Serializer_Adapter_AdapterInterface` | `zend/serializer/adapter/adapterinterface.c` |
| [ ] | `Serializer/Adapter/Igbinary.php` | `Zend_Serializer_Adapter_Igbinary` | `zend/serializer/adapter/igbinary.c` |
| [ ] | `Serializer/Adapter/Json.php` | `Zend_Serializer_Adapter_Json` | `zend/serializer/adapter/json.c` |
| [ ] | `Serializer/Adapter/PhpCode.php` | `Zend_Serializer_Adapter_PhpCode` | `zend/serializer/adapter/phpcode.c` |
| [ ] | `Serializer/Adapter/PhpSerialize.php` | `Zend_Serializer_Adapter_PhpSerialize` | `zend/serializer/adapter/phpserialize.c` |
| [ ] | `Serializer/Adapter/PythonPickle.php` | `Zend_Serializer_Adapter_PythonPickle` | `zend/serializer/adapter/pythonpickle.c` |
| [ ] | `Serializer/Exception.php` | `Zend_Serializer_Exception` | `zend/serializer/exception.c` |

## Server (0/19)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Server/Abstract.php` | `Zend_Server_Abstract` | `zend/server/abstract.c` |
| [ ] | `Server/Cache.php` | `Zend_Server_Cache` | `zend/server/cache.c` |
| [ ] | `Server/Definition.php` | `Zend_Server_Definition` | `zend/server/definition.c` |
| [ ] | `Server/Exception.php` | `Zend_Server_Exception` | `zend/server/exception.c` |
| [ ] | `Server/Interface.php` | `Zend_Server_Interface` | `zend/server/interface.c` |
| [ ] | `Server/Method/Callback.php` | `Zend_Server_Method_Callback` | `zend/server/method/callback.c` |
| [ ] | `Server/Method/Definition.php` | `Zend_Server_Method_Definition` | `zend/server/method/definition.c` |
| [ ] | `Server/Method/Parameter.php` | `Zend_Server_Method_Parameter` | `zend/server/method/parameter.c` |
| [ ] | `Server/Method/Prototype.php` | `Zend_Server_Method_Prototype` | `zend/server/method/prototype.c` |
| [ ] | `Server/Reflection.php` | `Zend_Server_Reflection` | `zend/server/reflection.c` |
| [ ] | `Server/Reflection/Class.php` | `Zend_Server_Reflection_Class` | `zend/server/reflection/class.c` |
| [ ] | `Server/Reflection/Exception.php` | `Zend_Server_Reflection_Exception` | `zend/server/reflection/exception.c` |
| [ ] | `Server/Reflection/Function.php` | `Zend_Server_Reflection_Function` | `zend/server/reflection/function.c` |
| [ ] | `Server/Reflection/Function/Abstract.php` | `Zend_Server_Reflection_Function_Abstract` | `zend/server/reflection/function/abstract.c` |
| [ ] | `Server/Reflection/Method.php` | `Zend_Server_Reflection_Method` | `zend/server/reflection/method.c` |
| [ ] | `Server/Reflection/Node.php` | `Zend_Server_Reflection_Node` | `zend/server/reflection/node.c` |
| [ ] | `Server/Reflection/Parameter.php` | `Zend_Server_Reflection_Parameter` | `zend/server/reflection/parameter.c` |
| [ ] | `Server/Reflection/Prototype.php` | `Zend_Server_Reflection_Prototype` | `zend/server/reflection/prototype.c` |
| [ ] | `Server/Reflection/ReturnValue.php` | `Zend_Server_Reflection_ReturnValue` | `zend/server/reflection/returnvalue.c` |

## Service (0/210)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Service/Abstract.php` | `Zend_Service_Abstract` | `zend/service/abstract.c` |
| [ ] | `Service/Akismet.php` | `Zend_Service_Akismet` | `zend/service/akismet.c` |
| [ ] | `Service/Amazon.php` | `Zend_Service_Amazon` | `zend/service/amazon.c` |
| [ ] | `Service/Amazon/Abstract.php` | `Zend_Service_Amazon_Abstract` | `zend/service/amazon/abstract.c` |
| [ ] | `Service/Amazon/Accessories.php` | `Zend_Service_Amazon_Accessories` | `zend/service/amazon/accessories.c` |
| [ ] | `Service/Amazon/Authentication.php` | `Zend_Service_Amazon_Authentication` | `zend/service/amazon/authentication.c` |
| [ ] | `Service/Amazon/Authentication/Exception.php` | `Zend_Service_Amazon_Authentication_Exception` | `zend/service/amazon/authentication/exception.c` |
| [ ] | `Service/Amazon/Authentication/S3.php` | `Zend_Service_Amazon_Authentication_S3` | `zend/service/amazon/authentication/s3.c` |
| [ ] | `Service/Amazon/Authentication/V1.php` | `Zend_Service_Amazon_Authentication_V1` | `zend/service/amazon/authentication/v1.c` |
| [ ] | `Service/Amazon/Authentication/V2.php` | `Zend_Service_Amazon_Authentication_V2` | `zend/service/amazon/authentication/v2.c` |
| [ ] | `Service/Amazon/CustomerReview.php` | `Zend_Service_Amazon_CustomerReview` | `zend/service/amazon/customerreview.c` |
| [ ] | `Service/Amazon/Ec2.php` | `Zend_Service_Amazon_Ec2` | `zend/service/amazon/ec2.c` |
| [ ] | `Service/Amazon/Ec2/Abstract.php` | `Zend_Service_Amazon_Ec2_Abstract` | `zend/service/amazon/ec2/abstract.c` |
| [ ] | `Service/Amazon/Ec2/Availabilityzones.php` | `Zend_Service_Amazon_Ec2_Availabilityzones` | `zend/service/amazon/ec2/availabilityzones.c` |
| [ ] | `Service/Amazon/Ec2/CloudWatch.php` | `Zend_Service_Amazon_Ec2_CloudWatch` | `zend/service/amazon/ec2/cloudwatch.c` |
| [ ] | `Service/Amazon/Ec2/Ebs.php` | `Zend_Service_Amazon_Ec2_Ebs` | `zend/service/amazon/ec2/ebs.c` |
| [ ] | `Service/Amazon/Ec2/Elasticip.php` | `Zend_Service_Amazon_Ec2_Elasticip` | `zend/service/amazon/ec2/elasticip.c` |
| [ ] | `Service/Amazon/Ec2/Exception.php` | `Zend_Service_Amazon_Ec2_Exception` | `zend/service/amazon/ec2/exception.c` |
| [ ] | `Service/Amazon/Ec2/Image.php` | `Zend_Service_Amazon_Ec2_Image` | `zend/service/amazon/ec2/image.c` |
| [ ] | `Service/Amazon/Ec2/Instance.php` | `Zend_Service_Amazon_Ec2_Instance` | `zend/service/amazon/ec2/instance.c` |
| [ ] | `Service/Amazon/Ec2/Instance/Reserved.php` | `Zend_Service_Amazon_Ec2_Instance_Reserved` | `zend/service/amazon/ec2/instance/reserved.c` |
| [ ] | `Service/Amazon/Ec2/Instance/Windows.php` | `Zend_Service_Amazon_Ec2_Instance_Windows` | `zend/service/amazon/ec2/instance/windows.c` |
| [ ] | `Service/Amazon/Ec2/Keypair.php` | `Zend_Service_Amazon_Ec2_Keypair` | `zend/service/amazon/ec2/keypair.c` |
| [ ] | `Service/Amazon/Ec2/Region.php` | `Zend_Service_Amazon_Ec2_Region` | `zend/service/amazon/ec2/region.c` |
| [ ] | `Service/Amazon/Ec2/Response.php` | `Zend_Service_Amazon_Ec2_Response` | `zend/service/amazon/ec2/response.c` |
| [ ] | `Service/Amazon/Ec2/Securitygroups.php` | `Zend_Service_Amazon_Ec2_Securitygroups` | `zend/service/amazon/ec2/securitygroups.c` |
| [ ] | `Service/Amazon/EditorialReview.php` | `Zend_Service_Amazon_EditorialReview` | `zend/service/amazon/editorialreview.c` |
| [ ] | `Service/Amazon/Exception.php` | `Zend_Service_Amazon_Exception` | `zend/service/amazon/exception.c` |
| [ ] | `Service/Amazon/Image.php` | `Zend_Service_Amazon_Image` | `zend/service/amazon/image.c` |
| [ ] | `Service/Amazon/Item.php` | `Zend_Service_Amazon_Item` | `zend/service/amazon/item.c` |
| [ ] | `Service/Amazon/ListmaniaList.php` | `Zend_Service_Amazon_ListmaniaList` | `zend/service/amazon/listmanialist.c` |
| [ ] | `Service/Amazon/Offer.php` | `Zend_Service_Amazon_Offer` | `zend/service/amazon/offer.c` |
| [ ] | `Service/Amazon/OfferSet.php` | `Zend_Service_Amazon_OfferSet` | `zend/service/amazon/offerset.c` |
| [ ] | `Service/Amazon/Query.php` | `Zend_Service_Amazon_Query` | `zend/service/amazon/query.c` |
| [ ] | `Service/Amazon/ResultSet.php` | `Zend_Service_Amazon_ResultSet` | `zend/service/amazon/resultset.c` |
| [ ] | `Service/Amazon/S3.php` | `Zend_Service_Amazon_S3` | `zend/service/amazon/s3.c` |
| [ ] | `Service/Amazon/S3/Exception.php` | `Zend_Service_Amazon_S3_Exception` | `zend/service/amazon/s3/exception.c` |
| [ ] | `Service/Amazon/S3/Stream.php` | `Zend_Service_Amazon_S3_Stream` | `zend/service/amazon/s3/stream.c` |
| [ ] | `Service/Amazon/SimilarProduct.php` | `Zend_Service_Amazon_SimilarProduct` | `zend/service/amazon/similarproduct.c` |
| [ ] | `Service/Amazon/SimpleDb.php` | `Zend_Service_Amazon_SimpleDb` | `zend/service/amazon/simpledb.c` |
| [ ] | `Service/Amazon/SimpleDb/Attribute.php` | `Zend_Service_Amazon_SimpleDb_Attribute` | `zend/service/amazon/simpledb/attribute.c` |
| [ ] | `Service/Amazon/SimpleDb/Exception.php` | `Zend_Service_Amazon_SimpleDb_Exception` | `zend/service/amazon/simpledb/exception.c` |
| [ ] | `Service/Amazon/SimpleDb/Page.php` | `Zend_Service_Amazon_SimpleDb_Page` | `zend/service/amazon/simpledb/page.c` |
| [ ] | `Service/Amazon/SimpleDb/Response.php` | `Zend_Service_Amazon_SimpleDb_Response` | `zend/service/amazon/simpledb/response.c` |
| [ ] | `Service/Amazon/Sqs.php` | `Zend_Service_Amazon_Sqs` | `zend/service/amazon/sqs.c` |
| [ ] | `Service/Amazon/Sqs/Exception.php` | `Zend_Service_Amazon_Sqs_Exception` | `zend/service/amazon/sqs/exception.c` |
| [ ] | `Service/Console/Command.php` | `Zend_Service_Console_Command` | `zend/service/console/command.c` |
| [ ] | `Service/Console/Command/ParameterSource/Argv.php` | `Zend_Service_Console_Command_ParameterSource_Argv` | `zend/service/console/command/parametersource/argv.c` |
| [ ] | `Service/Console/Command/ParameterSource/ConfigFile.php` | `Zend_Service_Console_Command_ParameterSource_ConfigFile` | `zend/service/console/command/parametersource/configfile.c` |
| [ ] | `Service/Console/Command/ParameterSource/Env.php` | `Zend_Service_Console_Command_ParameterSource_Env` | `zend/service/console/command/parametersource/env.c` |
| [ ] | `Service/Console/Command/ParameterSource/ParameterSourceInterface.php` | `Zend_Service_Console_Command_ParameterSource_ParameterSourceInterface` | `zend/service/console/command/parametersource/parametersourceinterface.c` |
| [ ] | `Service/Console/Command/ParameterSource/Prompt.php` | `Zend_Service_Console_Command_ParameterSource_Prompt` | `zend/service/console/command/parametersource/prompt.c` |
| [ ] | `Service/Console/Command/ParameterSource/StdIn.php` | `Zend_Service_Console_Command_ParameterSource_StdIn` | `zend/service/console/command/parametersource/stdin.c` |
| [ ] | `Service/Console/Exception.php` | `Zend_Service_Console_Exception` | `zend/service/console/exception.c` |
| [ ] | `Service/Ebay/Abstract.php` | `Zend_Service_Ebay_Abstract` | `zend/service/ebay/abstract.c` |
| [ ] | `Service/Ebay/Exception.php` | `Zend_Service_Ebay_Exception` | `zend/service/ebay/exception.c` |
| [ ] | `Service/Ebay/Finding.php` | `Zend_Service_Ebay_Finding` | `zend/service/ebay/finding.c` |
| [ ] | `Service/Ebay/Finding/Abstract.php` | `Zend_Service_Ebay_Finding_Abstract` | `zend/service/ebay/finding/abstract.c` |
| [ ] | `Service/Ebay/Finding/Aspect.php` | `Zend_Service_Ebay_Finding_Aspect` | `zend/service/ebay/finding/aspect.c` |
| [ ] | `Service/Ebay/Finding/Aspect/Histogram/Container.php` | `Zend_Service_Ebay_Finding_Aspect_Histogram_Container` | `zend/service/ebay/finding/aspect/histogram/container.c` |
| [ ] | `Service/Ebay/Finding/Aspect/Histogram/Value.php` | `Zend_Service_Ebay_Finding_Aspect_Histogram_Value` | `zend/service/ebay/finding/aspect/histogram/value.c` |
| [ ] | `Service/Ebay/Finding/Aspect/Histogram/Value/Set.php` | `Zend_Service_Ebay_Finding_Aspect_Histogram_Value_Set` | `zend/service/ebay/finding/aspect/histogram/value/set.c` |
| [ ] | `Service/Ebay/Finding/Aspect/Set.php` | `Zend_Service_Ebay_Finding_Aspect_Set` | `zend/service/ebay/finding/aspect/set.c` |
| [ ] | `Service/Ebay/Finding/Category.php` | `Zend_Service_Ebay_Finding_Category` | `zend/service/ebay/finding/category.c` |
| [ ] | `Service/Ebay/Finding/Category/Histogram.php` | `Zend_Service_Ebay_Finding_Category_Histogram` | `zend/service/ebay/finding/category/histogram.c` |
| [ ] | `Service/Ebay/Finding/Category/Histogram/Container.php` | `Zend_Service_Ebay_Finding_Category_Histogram_Container` | `zend/service/ebay/finding/category/histogram/container.c` |
| [ ] | `Service/Ebay/Finding/Category/Histogram/Set.php` | `Zend_Service_Ebay_Finding_Category_Histogram_Set` | `zend/service/ebay/finding/category/histogram/set.c` |
| [ ] | `Service/Ebay/Finding/Error/Data.php` | `Zend_Service_Ebay_Finding_Error_Data` | `zend/service/ebay/finding/error/data.c` |
| [ ] | `Service/Ebay/Finding/Error/Data/Set.php` | `Zend_Service_Ebay_Finding_Error_Data_Set` | `zend/service/ebay/finding/error/data/set.c` |
| [ ] | `Service/Ebay/Finding/Error/Message.php` | `Zend_Service_Ebay_Finding_Error_Message` | `zend/service/ebay/finding/error/message.c` |
| [ ] | `Service/Ebay/Finding/Exception.php` | `Zend_Service_Ebay_Finding_Exception` | `zend/service/ebay/finding/exception.c` |
| [ ] | `Service/Ebay/Finding/ListingInfo.php` | `Zend_Service_Ebay_Finding_ListingInfo` | `zend/service/ebay/finding/listinginfo.c` |
| [ ] | `Service/Ebay/Finding/PaginationOutput.php` | `Zend_Service_Ebay_Finding_PaginationOutput` | `zend/service/ebay/finding/paginationoutput.c` |
| [ ] | `Service/Ebay/Finding/Response/Abstract.php` | `Zend_Service_Ebay_Finding_Response_Abstract` | `zend/service/ebay/finding/response/abstract.c` |
| [ ] | `Service/Ebay/Finding/Response/Histograms.php` | `Zend_Service_Ebay_Finding_Response_Histograms` | `zend/service/ebay/finding/response/histograms.c` |
| [ ] | `Service/Ebay/Finding/Response/Items.php` | `Zend_Service_Ebay_Finding_Response_Items` | `zend/service/ebay/finding/response/items.c` |
| [ ] | `Service/Ebay/Finding/Response/Keywords.php` | `Zend_Service_Ebay_Finding_Response_Keywords` | `zend/service/ebay/finding/response/keywords.c` |
| [ ] | `Service/Ebay/Finding/Search/Item.php` | `Zend_Service_Ebay_Finding_Search_Item` | `zend/service/ebay/finding/search/item.c` |
| [ ] | `Service/Ebay/Finding/Search/Item/Set.php` | `Zend_Service_Ebay_Finding_Search_Item_Set` | `zend/service/ebay/finding/search/item/set.c` |
| [ ] | `Service/Ebay/Finding/Search/Result.php` | `Zend_Service_Ebay_Finding_Search_Result` | `zend/service/ebay/finding/search/result.c` |
| [ ] | `Service/Ebay/Finding/SellerInfo.php` | `Zend_Service_Ebay_Finding_SellerInfo` | `zend/service/ebay/finding/sellerinfo.c` |
| [ ] | `Service/Ebay/Finding/SellingStatus.php` | `Zend_Service_Ebay_Finding_SellingStatus` | `zend/service/ebay/finding/sellingstatus.c` |
| [ ] | `Service/Ebay/Finding/Set/Abstract.php` | `Zend_Service_Ebay_Finding_Set_Abstract` | `zend/service/ebay/finding/set/abstract.c` |
| [ ] | `Service/Ebay/Finding/ShippingInfo.php` | `Zend_Service_Ebay_Finding_ShippingInfo` | `zend/service/ebay/finding/shippinginfo.c` |
| [ ] | `Service/Ebay/Finding/Storefront.php` | `Zend_Service_Ebay_Finding_Storefront` | `zend/service/ebay/finding/storefront.c` |
| [ ] | `Service/Exception.php` | `Zend_Service_Exception` | `zend/service/exception.c` |
| [ ] | `Service/Flickr.php` | `Zend_Service_Flickr` | `zend/service/flickr.c` |
| [ ] | `Service/Flickr/Image.php` | `Zend_Service_Flickr_Image` | `zend/service/flickr/image.c` |
| [ ] | `Service/Flickr/Result.php` | `Zend_Service_Flickr_Result` | `zend/service/flickr/result.c` |
| [ ] | `Service/Flickr/ResultSet.php` | `Zend_Service_Flickr_ResultSet` | `zend/service/flickr/resultset.c` |
| [ ] | `Service/LastFm.php` | `Zend_Service_LastFm` | `zend/service/lastfm.c` |
| [ ] | `Service/LastFm/Exception.php` | `Zend_Service_LastFm_Exception` | `zend/service/lastfm/exception.c` |
| [ ] | `Service/LiveDocx.php` | `Zend_Service_LiveDocx` | `zend/service/livedocx.c` |
| [ ] | `Service/LiveDocx/Exception.php` | `Zend_Service_LiveDocx_Exception` | `zend/service/livedocx/exception.c` |
| [ ] | `Service/LiveDocx/MailMerge.php` | `Zend_Service_LiveDocx_MailMerge` | `zend/service/livedocx/mailmerge.c` |
| [ ] | `Service/Pinboard.php` | `Zend_Service_Pinboard` | `zend/service/pinboard.c` |
| [ ] | `Service/Pinboard/Exception.php` | `Zend_Service_Pinboard_Exception` | `zend/service/pinboard/exception.c` |
| [ ] | `Service/Rackspace/Abstract.php` | `Zend_Service_Rackspace_Abstract` | `zend/service/rackspace/abstract.c` |
| [ ] | `Service/Rackspace/Exception.php` | `Zend_Service_Rackspace_Exception` | `zend/service/rackspace/exception.c` |
| [ ] | `Service/Rackspace/Files.php` | `Zend_Service_Rackspace_Files` | `zend/service/rackspace/files.c` |
| [ ] | `Service/Rackspace/Files/Container.php` | `Zend_Service_Rackspace_Files_Container` | `zend/service/rackspace/files/container.c` |
| [ ] | `Service/Rackspace/Files/ContainerList.php` | `Zend_Service_Rackspace_Files_ContainerList` | `zend/service/rackspace/files/containerlist.c` |
| [ ] | `Service/Rackspace/Files/Exception.php` | `Zend_Service_Rackspace_Files_Exception` | `zend/service/rackspace/files/exception.c` |
| [ ] | `Service/Rackspace/Files/Object.php` | `Zend_Service_Rackspace_Files_Object` | `zend/service/rackspace/files/object.c` |
| [ ] | `Service/Rackspace/Files/ObjectList.php` | `Zend_Service_Rackspace_Files_ObjectList` | `zend/service/rackspace/files/objectlist.c` |
| [ ] | `Service/Rackspace/Servers.php` | `Zend_Service_Rackspace_Servers` | `zend/service/rackspace/servers.c` |
| [ ] | `Service/Rackspace/Servers/Exception.php` | `Zend_Service_Rackspace_Servers_Exception` | `zend/service/rackspace/servers/exception.c` |
| [ ] | `Service/Rackspace/Servers/Image.php` | `Zend_Service_Rackspace_Servers_Image` | `zend/service/rackspace/servers/image.c` |
| [ ] | `Service/Rackspace/Servers/ImageList.php` | `Zend_Service_Rackspace_Servers_ImageList` | `zend/service/rackspace/servers/imagelist.c` |
| [ ] | `Service/Rackspace/Servers/Server.php` | `Zend_Service_Rackspace_Servers_Server` | `zend/service/rackspace/servers/server.c` |
| [ ] | `Service/Rackspace/Servers/ServerList.php` | `Zend_Service_Rackspace_Servers_ServerList` | `zend/service/rackspace/servers/serverlist.c` |
| [ ] | `Service/Rackspace/Servers/SharedIpGroup.php` | `Zend_Service_Rackspace_Servers_SharedIpGroup` | `zend/service/rackspace/servers/sharedipgroup.c` |
| [ ] | `Service/Rackspace/Servers/SharedIpGroupList.php` | `Zend_Service_Rackspace_Servers_SharedIpGroupList` | `zend/service/rackspace/servers/sharedipgrouplist.c` |
| [ ] | `Service/ShortUrl/AbstractShortener.php` | `Zend_Service_ShortUrl_AbstractShortener` | `zend/service/shorturl/abstractshortener.c` |
| [ ] | `Service/ShortUrl/BitLy.php` | `Zend_Service_ShortUrl_BitLy` | `zend/service/shorturl/bitly.c` |
| [ ] | `Service/ShortUrl/Exception.php` | `Zend_Service_ShortUrl_Exception` | `zend/service/shorturl/exception.c` |
| [ ] | `Service/ShortUrl/IsGd.php` | `Zend_Service_ShortUrl_IsGd` | `zend/service/shorturl/isgd.c` |
| [ ] | `Service/ShortUrl/JdemCz.php` | `Zend_Service_ShortUrl_JdemCz` | `zend/service/shorturl/jdemcz.c` |
| [ ] | `Service/ShortUrl/MetamarkNet.php` | `Zend_Service_ShortUrl_MetamarkNet` | `zend/service/shorturl/metamarknet.c` |
| [ ] | `Service/ShortUrl/Shortener.php` | `Zend_Service_ShortUrl_Shortener` | `zend/service/shorturl/shortener.c` |
| [ ] | `Service/ShortUrl/TinyUrlCom.php` | `Zend_Service_ShortUrl_TinyUrlCom` | `zend/service/shorturl/tinyurlcom.c` |
| [ ] | `Service/SiteVerify.php` | `Zend_Service_SiteVerify` | `zend/service/siteverify.c` |
| [ ] | `Service/SiteVerify/Exception.php` | `Zend_Service_SiteVerify_Exception` | `zend/service/siteverify/exception.c` |
| [ ] | `Service/SiteVerify/Response.php` | `Zend_Service_SiteVerify_Response` | `zend/service/siteverify/response.c` |
| [ ] | `Service/SlideShare.php` | `Zend_Service_SlideShare` | `zend/service/slideshare.c` |
| [ ] | `Service/SlideShare/Exception.php` | `Zend_Service_SlideShare_Exception` | `zend/service/slideshare/exception.c` |
| [ ] | `Service/SlideShare/SlideShow.php` | `Zend_Service_SlideShare_SlideShow` | `zend/service/slideshare/slideshow.c` |
| [ ] | `Service/SqlAzure/Exception.php` | `Zend_Service_SqlAzure_Exception` | `zend/service/sqlazure/exception.c` |
| [ ] | `Service/SqlAzure/Management/Client.php` | `Zend_Service_SqlAzure_Management_Client` | `zend/service/sqlazure/management/client.c` |
| [ ] | `Service/SqlAzure/Management/Exception.php` | `Zend_Service_SqlAzure_Management_Exception` | `zend/service/sqlazure/management/exception.c` |
| [ ] | `Service/SqlAzure/Management/FirewallRuleInstance.php` | `Zend_Service_SqlAzure_Management_FirewallRuleInstance` | `zend/service/sqlazure/management/firewallruleinstance.c` |
| [ ] | `Service/SqlAzure/Management/ServerInstance.php` | `Zend_Service_SqlAzure_Management_ServerInstance` | `zend/service/sqlazure/management/serverinstance.c` |
| [ ] | `Service/SqlAzure/Management/ServiceEntityAbstract.php` | `Zend_Service_SqlAzure_Management_ServiceEntityAbstract` | `zend/service/sqlazure/management/serviceentityabstract.c` |
| [ ] | `Service/StrikeIron.php` | `Zend_Service_StrikeIron` | `zend/service/strikeiron.c` |
| [ ] | `Service/StrikeIron/Base.php` | `Zend_Service_StrikeIron_Base` | `zend/service/strikeiron/base.c` |
| [ ] | `Service/StrikeIron/Decorator.php` | `Zend_Service_StrikeIron_Decorator` | `zend/service/strikeiron/decorator.c` |
| [ ] | `Service/StrikeIron/Exception.php` | `Zend_Service_StrikeIron_Exception` | `zend/service/strikeiron/exception.c` |
| [ ] | `Service/StrikeIron/SalesUseTaxBasic.php` | `Zend_Service_StrikeIron_SalesUseTaxBasic` | `zend/service/strikeiron/salesusetaxbasic.c` |
| [ ] | `Service/StrikeIron/USAddressVerification.php` | `Zend_Service_StrikeIron_USAddressVerification` | `zend/service/strikeiron/usaddressverification.c` |
| [ ] | `Service/StrikeIron/ZipCodeInfo.php` | `Zend_Service_StrikeIron_ZipCodeInfo` | `zend/service/strikeiron/zipcodeinfo.c` |
| [ ] | `Service/Twitter.php` | `Zend_Service_Twitter` | `zend/service/twitter.c` |
| [ ] | `Service/Twitter/Exception.php` | `Zend_Service_Twitter_Exception` | `zend/service/twitter/exception.c` |
| [ ] | `Service/Twitter/Response.php` | `Zend_Service_Twitter_Response` | `zend/service/twitter/response.c` |
| [ ] | `Service/WindowsAzure/CommandLine/Certificate.php` | `Zend_Service_WindowsAzure_CommandLine_Certificate` | `zend/service/windowsazure/commandline/certificate.c` |
| [ ] | `Service/WindowsAzure/CommandLine/Deployment.php` | `Zend_Service_WindowsAzure_CommandLine_Deployment` | `zend/service/windowsazure/commandline/deployment.c` |
| [ ] | `Service/WindowsAzure/CommandLine/GetAsynchronousOperation.php` | `Zend_Service_WindowsAzure_CommandLine_GetAsynchronousOperation` | `zend/service/windowsazure/commandline/getasynchronousoperation.c` |
| [ ] | `Service/WindowsAzure/CommandLine/Package.php` | `Zend_Service_WindowsAzure_CommandLine_Package` | `zend/service/windowsazure/commandline/package.c` |
| [ ] | `Service/WindowsAzure/CommandLine/PackageScaffolder/PackageScaffolderAbstract.php` | `Zend_Service_WindowsAzure_CommandLine_PackageScaffolder_PackageScaffolderAbstract` | `zend/service/windowsazure/commandline/packagescaffolder/packagescaffolderabstract.c` |
| [ ] | `Service/WindowsAzure/CommandLine/Scaffolders/DefaultScaffolder/index.php` | `Zend_Service_WindowsAzure_CommandLine_Scaffolders_DefaultScaffolder_index` | `zend/service/windowsazure/commandline/scaffolders/defaultscaffolder/index.c` |
| [ ] | `Service/WindowsAzure/CommandLine/Service.php` | `Zend_Service_WindowsAzure_CommandLine_Service` | `zend/service/windowsazure/commandline/service.c` |
| [ ] | `Service/WindowsAzure/CommandLine/Storage.php` | `Zend_Service_WindowsAzure_CommandLine_Storage` | `zend/service/windowsazure/commandline/storage.c` |
| [ ] | `Service/WindowsAzure/Credentials/CredentialsAbstract.php` | `Zend_Service_WindowsAzure_Credentials_CredentialsAbstract` | `zend/service/windowsazure/credentials/credentialsabstract.c` |
| [ ] | `Service/WindowsAzure/Credentials/Exception.php` | `Zend_Service_WindowsAzure_Credentials_Exception` | `zend/service/windowsazure/credentials/exception.c` |
| [ ] | `Service/WindowsAzure/Credentials/SharedAccessSignature.php` | `Zend_Service_WindowsAzure_Credentials_SharedAccessSignature` | `zend/service/windowsazure/credentials/sharedaccesssignature.c` |
| [ ] | `Service/WindowsAzure/Credentials/SharedKey.php` | `Zend_Service_WindowsAzure_Credentials_SharedKey` | `zend/service/windowsazure/credentials/sharedkey.c` |
| [ ] | `Service/WindowsAzure/Credentials/SharedKeyLite.php` | `Zend_Service_WindowsAzure_Credentials_SharedKeyLite` | `zend/service/windowsazure/credentials/sharedkeylite.c` |
| [ ] | `Service/WindowsAzure/Diagnostics/ConfigurationDataSources.php` | `Zend_Service_WindowsAzure_Diagnostics_ConfigurationDataSources` | `zend/service/windowsazure/diagnostics/configurationdatasources.c` |
| [ ] | `Service/WindowsAzure/Diagnostics/ConfigurationDiagnosticInfrastructureLogs.php` | `Zend_Service_WindowsAzure_Diagnostics_ConfigurationDiagnosticInfrastructureLogs` | `zend/service/windowsazure/diagnostics/configurationdiagnosticinfrastructurelogs.c` |
| [ ] | `Service/WindowsAzure/Diagnostics/ConfigurationDirectories.php` | `Zend_Service_WindowsAzure_Diagnostics_ConfigurationDirectories` | `zend/service/windowsazure/diagnostics/configurationdirectories.c` |
| [ ] | `Service/WindowsAzure/Diagnostics/ConfigurationInstance.php` | `Zend_Service_WindowsAzure_Diagnostics_ConfigurationInstance` | `zend/service/windowsazure/diagnostics/configurationinstance.c` |
| [ ] | `Service/WindowsAzure/Diagnostics/ConfigurationLogs.php` | `Zend_Service_WindowsAzure_Diagnostics_ConfigurationLogs` | `zend/service/windowsazure/diagnostics/configurationlogs.c` |
| [ ] | `Service/WindowsAzure/Diagnostics/ConfigurationObjectBaseAbstract.php` | `Zend_Service_WindowsAzure_Diagnostics_ConfigurationObjectBaseAbstract` | `zend/service/windowsazure/diagnostics/configurationobjectbaseabstract.c` |
| [ ] | `Service/WindowsAzure/Diagnostics/ConfigurationPerformanceCounters.php` | `Zend_Service_WindowsAzure_Diagnostics_ConfigurationPerformanceCounters` | `zend/service/windowsazure/diagnostics/configurationperformancecounters.c` |
| [ ] | `Service/WindowsAzure/Diagnostics/ConfigurationWindowsEventLog.php` | `Zend_Service_WindowsAzure_Diagnostics_ConfigurationWindowsEventLog` | `zend/service/windowsazure/diagnostics/configurationwindowseventlog.c` |
| [ ] | `Service/WindowsAzure/Diagnostics/DirectoryConfigurationSubscription.php` | `Zend_Service_WindowsAzure_Diagnostics_DirectoryConfigurationSubscription` | `zend/service/windowsazure/diagnostics/directoryconfigurationsubscription.c` |
| [ ] | `Service/WindowsAzure/Diagnostics/Exception.php` | `Zend_Service_WindowsAzure_Diagnostics_Exception` | `zend/service/windowsazure/diagnostics/exception.c` |
| [ ] | `Service/WindowsAzure/Diagnostics/LogLevel.php` | `Zend_Service_WindowsAzure_Diagnostics_LogLevel` | `zend/service/windowsazure/diagnostics/loglevel.c` |
| [ ] | `Service/WindowsAzure/Diagnostics/Manager.php` | `Zend_Service_WindowsAzure_Diagnostics_Manager` | `zend/service/windowsazure/diagnostics/manager.c` |
| [ ] | `Service/WindowsAzure/Diagnostics/PerformanceCounterSubscription.php` | `Zend_Service_WindowsAzure_Diagnostics_PerformanceCounterSubscription` | `zend/service/windowsazure/diagnostics/performancecountersubscription.c` |
| [ ] | `Service/WindowsAzure/Exception.php` | `Zend_Service_WindowsAzure_Exception` | `zend/service/windowsazure/exception.c` |
| [ ] | `Service/WindowsAzure/Log/Exception.php` | `Zend_Service_WindowsAzure_Log_Exception` | `zend/service/windowsazure/log/exception.c` |
| [ ] | `Service/WindowsAzure/Log/Formatter/WindowsAzure.php` | `Zend_Service_WindowsAzure_Log_Formatter_WindowsAzure` | `zend/service/windowsazure/log/formatter/windowsazure.c` |
| [ ] | `Service/WindowsAzure/Log/Writer/WindowsAzure.php` | `Zend_Service_WindowsAzure_Log_Writer_WindowsAzure` | `zend/service/windowsazure/log/writer/windowsazure.c` |
| [ ] | `Service/WindowsAzure/Management/AffinityGroupInstance.php` | `Zend_Service_WindowsAzure_Management_AffinityGroupInstance` | `zend/service/windowsazure/management/affinitygroupinstance.c` |
| [ ] | `Service/WindowsAzure/Management/CertificateInstance.php` | `Zend_Service_WindowsAzure_Management_CertificateInstance` | `zend/service/windowsazure/management/certificateinstance.c` |
| [ ] | `Service/WindowsAzure/Management/Client.php` | `Zend_Service_WindowsAzure_Management_Client` | `zend/service/windowsazure/management/client.c` |
| [ ] | `Service/WindowsAzure/Management/DeploymentInstance.php` | `Zend_Service_WindowsAzure_Management_DeploymentInstance` | `zend/service/windowsazure/management/deploymentinstance.c` |
| [ ] | `Service/WindowsAzure/Management/Exception.php` | `Zend_Service_WindowsAzure_Management_Exception` | `zend/service/windowsazure/management/exception.c` |
| [ ] | `Service/WindowsAzure/Management/HostedServiceInstance.php` | `Zend_Service_WindowsAzure_Management_HostedServiceInstance` | `zend/service/windowsazure/management/hostedserviceinstance.c` |
| [ ] | `Service/WindowsAzure/Management/LocationInstance.php` | `Zend_Service_WindowsAzure_Management_LocationInstance` | `zend/service/windowsazure/management/locationinstance.c` |
| [ ] | `Service/WindowsAzure/Management/OperatingSystemFamilyInstance.php` | `Zend_Service_WindowsAzure_Management_OperatingSystemFamilyInstance` | `zend/service/windowsazure/management/operatingsystemfamilyinstance.c` |
| [ ] | `Service/WindowsAzure/Management/OperatingSystemInstance.php` | `Zend_Service_WindowsAzure_Management_OperatingSystemInstance` | `zend/service/windowsazure/management/operatingsysteminstance.c` |
| [ ] | `Service/WindowsAzure/Management/OperationStatusInstance.php` | `Zend_Service_WindowsAzure_Management_OperationStatusInstance` | `zend/service/windowsazure/management/operationstatusinstance.c` |
| [ ] | `Service/WindowsAzure/Management/ServiceEntityAbstract.php` | `Zend_Service_WindowsAzure_Management_ServiceEntityAbstract` | `zend/service/windowsazure/management/serviceentityabstract.c` |
| [ ] | `Service/WindowsAzure/Management/StorageServiceInstance.php` | `Zend_Service_WindowsAzure_Management_StorageServiceInstance` | `zend/service/windowsazure/management/storageserviceinstance.c` |
| [ ] | `Service/WindowsAzure/Management/SubscriptionOperationInstance.php` | `Zend_Service_WindowsAzure_Management_SubscriptionOperationInstance` | `zend/service/windowsazure/management/subscriptionoperationinstance.c` |
| [ ] | `Service/WindowsAzure/RetryPolicy/Exception.php` | `Zend_Service_WindowsAzure_RetryPolicy_Exception` | `zend/service/windowsazure/retrypolicy/exception.c` |
| [ ] | `Service/WindowsAzure/RetryPolicy/NoRetry.php` | `Zend_Service_WindowsAzure_RetryPolicy_NoRetry` | `zend/service/windowsazure/retrypolicy/noretry.c` |
| [ ] | `Service/WindowsAzure/RetryPolicy/RetryN.php` | `Zend_Service_WindowsAzure_RetryPolicy_RetryN` | `zend/service/windowsazure/retrypolicy/retryn.c` |
| [ ] | `Service/WindowsAzure/RetryPolicy/RetryPolicyAbstract.php` | `Zend_Service_WindowsAzure_RetryPolicy_RetryPolicyAbstract` | `zend/service/windowsazure/retrypolicy/retrypolicyabstract.c` |
| [ ] | `Service/WindowsAzure/SessionHandler.php` | `Zend_Service_WindowsAzure_SessionHandler` | `zend/service/windowsazure/sessionhandler.c` |
| [ ] | `Service/WindowsAzure/Storage.php` | `Zend_Service_WindowsAzure_Storage` | `zend/service/windowsazure/storage.c` |
| [ ] | `Service/WindowsAzure/Storage/Batch.php` | `Zend_Service_WindowsAzure_Storage_Batch` | `zend/service/windowsazure/storage/batch.c` |
| [ ] | `Service/WindowsAzure/Storage/BatchStorageAbstract.php` | `Zend_Service_WindowsAzure_Storage_BatchStorageAbstract` | `zend/service/windowsazure/storage/batchstorageabstract.c` |
| [ ] | `Service/WindowsAzure/Storage/Blob.php` | `Zend_Service_WindowsAzure_Storage_Blob` | `zend/service/windowsazure/storage/blob.c` |
| [ ] | `Service/WindowsAzure/Storage/Blob/Stream.php` | `Zend_Service_WindowsAzure_Storage_Blob_Stream` | `zend/service/windowsazure/storage/blob/stream.c` |
| [ ] | `Service/WindowsAzure/Storage/BlobContainer.php` | `Zend_Service_WindowsAzure_Storage_BlobContainer` | `zend/service/windowsazure/storage/blobcontainer.c` |
| [ ] | `Service/WindowsAzure/Storage/BlobInstance.php` | `Zend_Service_WindowsAzure_Storage_BlobInstance` | `zend/service/windowsazure/storage/blobinstance.c` |
| [ ] | `Service/WindowsAzure/Storage/DynamicTableEntity.php` | `Zend_Service_WindowsAzure_Storage_DynamicTableEntity` | `zend/service/windowsazure/storage/dynamictableentity.c` |
| [ ] | `Service/WindowsAzure/Storage/LeaseInstance.php` | `Zend_Service_WindowsAzure_Storage_LeaseInstance` | `zend/service/windowsazure/storage/leaseinstance.c` |
| [ ] | `Service/WindowsAzure/Storage/PageRegionInstance.php` | `Zend_Service_WindowsAzure_Storage_PageRegionInstance` | `zend/service/windowsazure/storage/pageregioninstance.c` |
| [ ] | `Service/WindowsAzure/Storage/Queue.php` | `Zend_Service_WindowsAzure_Storage_Queue` | `zend/service/windowsazure/storage/queue.c` |
| [ ] | `Service/WindowsAzure/Storage/QueueInstance.php` | `Zend_Service_WindowsAzure_Storage_QueueInstance` | `zend/service/windowsazure/storage/queueinstance.c` |
| [ ] | `Service/WindowsAzure/Storage/QueueMessage.php` | `Zend_Service_WindowsAzure_Storage_QueueMessage` | `zend/service/windowsazure/storage/queuemessage.c` |
| [ ] | `Service/WindowsAzure/Storage/SignedIdentifier.php` | `Zend_Service_WindowsAzure_Storage_SignedIdentifier` | `zend/service/windowsazure/storage/signedidentifier.c` |
| [ ] | `Service/WindowsAzure/Storage/StorageEntityAbstract.php` | `Zend_Service_WindowsAzure_Storage_StorageEntityAbstract` | `zend/service/windowsazure/storage/storageentityabstract.c` |
| [ ] | `Service/WindowsAzure/Storage/Table.php` | `Zend_Service_WindowsAzure_Storage_Table` | `zend/service/windowsazure/storage/table.c` |
| [ ] | `Service/WindowsAzure/Storage/TableEntity.php` | `Zend_Service_WindowsAzure_Storage_TableEntity` | `zend/service/windowsazure/storage/tableentity.c` |
| [ ] | `Service/WindowsAzure/Storage/TableEntityQuery.php` | `Zend_Service_WindowsAzure_Storage_TableEntityQuery` | `zend/service/windowsazure/storage/tableentityquery.c` |
| [ ] | `Service/WindowsAzure/Storage/TableInstance.php` | `Zend_Service_WindowsAzure_Storage_TableInstance` | `zend/service/windowsazure/storage/tableinstance.c` |

## Session (1/11)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Session/Abstract.php` | `Zend_Session_Abstract` | `zend/session/abstract.c` |
| [ ] | `Session/Exception.php` | `Zend_Session_Exception` | `zend/session/exception.c` |
| [ ] | `Session/Namespace.php` | `Zend_Session_Namespace` | `zend/session/namespace.c` |
| [ ] | `Session/SaveHandler/DbTable.php` | `Zend_Session_SaveHandler_DbTable` | `zend/session/savehandler/dbtable.c` |
| [ ] | `Session/SaveHandler/Exception.php` | `Zend_Session_SaveHandler_Exception` | `zend/session/savehandler/exception.c` |
| [ ] | `Session/SaveHandler/Interface.php` | `Zend_Session_SaveHandler_Interface` | `zend/session/savehandler/interface.c` |
| [ ] | `Session/SaveHandler/SessionHandlerInterfaceAdapter.php` | `Zend_Session_SaveHandler_SessionHandlerInterfaceAdapter` | `zend/session/savehandler/sessionhandlerinterfaceadapter.c` |
| [ ] | `Session/Validator/Abstract.php` | `Zend_Session_Validator_Abstract` | `zend/session/validator/abstract.c` |
| [ ] | `Session/Validator/Exception.php` | `Zend_Session_Validator_Exception` | `zend/session/validator/exception.c` |
| [ ] | `Session/Validator/HttpUserAgent.php` | `Zend_Session_Validator_HttpUserAgent` | `zend/session/validator/httpuseragent.c` |
| [x] | `Session/Validator/Interface.php` | `Zend_Session_Validator_Interface` | `zend/session/validator/interface.c` |

## Soap (0/19)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Soap/AutoDiscover.php` | `Zend_Soap_AutoDiscover` | `zend/soap/autodiscover.c` |
| [ ] | `Soap/AutoDiscover/Exception.php` | `Zend_Soap_AutoDiscover_Exception` | `zend/soap/autodiscover/exception.c` |
| [ ] | `Soap/Client.php` | `Zend_Soap_Client` | `zend/soap/client.c` |
| [ ] | `Soap/Client/Common.php` | `Zend_Soap_Client_Common` | `zend/soap/client/common.c` |
| [ ] | `Soap/Client/DotNet.php` | `Zend_Soap_Client_DotNet` | `zend/soap/client/dotnet.c` |
| [ ] | `Soap/Client/Exception.php` | `Zend_Soap_Client_Exception` | `zend/soap/client/exception.c` |
| [ ] | `Soap/Client/Local.php` | `Zend_Soap_Client_Local` | `zend/soap/client/local.c` |
| [ ] | `Soap/Server.php` | `Zend_Soap_Server` | `zend/soap/server.c` |
| [ ] | `Soap/Server/Exception.php` | `Zend_Soap_Server_Exception` | `zend/soap/server/exception.c` |
| [ ] | `Soap/Server/Proxy.php` | `Zend_Soap_Server_Proxy` | `zend/soap/server/proxy.c` |
| [ ] | `Soap/Wsdl.php` | `Zend_Soap_Wsdl` | `zend/soap/wsdl.c` |
| [ ] | `Soap/Wsdl/Exception.php` | `Zend_Soap_Wsdl_Exception` | `zend/soap/wsdl/exception.c` |
| [ ] | `Soap/Wsdl/Strategy/Abstract.php` | `Zend_Soap_Wsdl_Strategy_Abstract` | `zend/soap/wsdl/strategy/abstract.c` |
| [ ] | `Soap/Wsdl/Strategy/AnyType.php` | `Zend_Soap_Wsdl_Strategy_AnyType` | `zend/soap/wsdl/strategy/anytype.c` |
| [ ] | `Soap/Wsdl/Strategy/ArrayOfTypeComplex.php` | `Zend_Soap_Wsdl_Strategy_ArrayOfTypeComplex` | `zend/soap/wsdl/strategy/arrayoftypecomplex.c` |
| [ ] | `Soap/Wsdl/Strategy/ArrayOfTypeSequence.php` | `Zend_Soap_Wsdl_Strategy_ArrayOfTypeSequence` | `zend/soap/wsdl/strategy/arrayoftypesequence.c` |
| [ ] | `Soap/Wsdl/Strategy/Composite.php` | `Zend_Soap_Wsdl_Strategy_Composite` | `zend/soap/wsdl/strategy/composite.c` |
| [ ] | `Soap/Wsdl/Strategy/DefaultComplexType.php` | `Zend_Soap_Wsdl_Strategy_DefaultComplexType` | `zend/soap/wsdl/strategy/defaultcomplextype.c` |
| [ ] | `Soap/Wsdl/Strategy/Interface.php` | `Zend_Soap_Wsdl_Strategy_Interface` | `zend/soap/wsdl/strategy/interface.c` |

## Stdlib (0/5)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Stdlib/CallbackHandler.php` | `Zend_Stdlib_CallbackHandler` | `zend/stdlib/callbackhandler.c` |
| [ ] | `Stdlib/Exception.php` | `Zend_Stdlib_Exception` | `zend/stdlib/exception.c` |
| [ ] | `Stdlib/Exception/InvalidCallbackException.php` | `Zend_Stdlib_Exception_InvalidCallbackException` | `zend/stdlib/exception/invalidcallbackexception.c` |
| [ ] | `Stdlib/PriorityQueue.php` | `Zend_Stdlib_PriorityQueue` | `zend/stdlib/priorityqueue.c` |
| [ ] | `Stdlib/SplPriorityQueue.php` | `Zend_Stdlib_SplPriorityQueue` | `zend/stdlib/splpriorityqueue.c` |

## Tag (0/11)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Tag/Cloud.php` | `Zend_Tag_Cloud` | `zend/tag/cloud.c` |
| [ ] | `Tag/Cloud/Decorator/Cloud.php` | `Zend_Tag_Cloud_Decorator_Cloud` | `zend/tag/cloud/decorator/cloud.c` |
| [ ] | `Tag/Cloud/Decorator/Exception.php` | `Zend_Tag_Cloud_Decorator_Exception` | `zend/tag/cloud/decorator/exception.c` |
| [ ] | `Tag/Cloud/Decorator/HtmlCloud.php` | `Zend_Tag_Cloud_Decorator_HtmlCloud` | `zend/tag/cloud/decorator/htmlcloud.c` |
| [ ] | `Tag/Cloud/Decorator/HtmlTag.php` | `Zend_Tag_Cloud_Decorator_HtmlTag` | `zend/tag/cloud/decorator/htmltag.c` |
| [ ] | `Tag/Cloud/Decorator/Tag.php` | `Zend_Tag_Cloud_Decorator_Tag` | `zend/tag/cloud/decorator/tag.c` |
| [ ] | `Tag/Cloud/Exception.php` | `Zend_Tag_Cloud_Exception` | `zend/tag/cloud/exception.c` |
| [ ] | `Tag/Exception.php` | `Zend_Tag_Exception` | `zend/tag/exception.c` |
| [ ] | `Tag/Item.php` | `Zend_Tag_Item` | `zend/tag/item.c` |
| [ ] | `Tag/ItemList.php` | `Zend_Tag_ItemList` | `zend/tag/itemlist.c` |
| [ ] | `Tag/Taggable.php` | `Zend_Tag_Taggable` | `zend/tag/taggable.c` |

## Test (0/39)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Test/DbAdapter.php` | `Zend_Test_DbAdapter` | `zend/test/dbadapter.c` |
| [ ] | `Test/DbStatement.php` | `Zend_Test_DbStatement` | `zend/test/dbstatement.c` |
| [ ] | `Test/PHPUnit/Constraint/DomQuery.php` | `Zend_Test_PHPUnit_Constraint_DomQuery` | `zend/test/phpunit/constraint/domquery.c` |
| [ ] | `Test/PHPUnit/Constraint/DomQuery34.php` | `Zend_Test_PHPUnit_Constraint_DomQuery34` | `zend/test/phpunit/constraint/domquery34.c` |
| [ ] | `Test/PHPUnit/Constraint/DomQuery37.php` | `Zend_Test_PHPUnit_Constraint_DomQuery37` | `zend/test/phpunit/constraint/domquery37.c` |
| [ ] | `Test/PHPUnit/Constraint/DomQuery41.php` | `Zend_Test_PHPUnit_Constraint_DomQuery41` | `zend/test/phpunit/constraint/domquery41.c` |
| [ ] | `Test/PHPUnit/Constraint/DomQuery60.php` | `Zend_Test_PHPUnit_Constraint_DomQuery60` | `zend/test/phpunit/constraint/domquery60.c` |
| [ ] | `Test/PHPUnit/Constraint/DomQuery80.php` | `Zend_Test_PHPUnit_Constraint_DomQuery80` | `zend/test/phpunit/constraint/domquery80.c` |
| [ ] | `Test/PHPUnit/Constraint/Exception.php` | `Zend_Test_PHPUnit_Constraint_Exception` | `zend/test/phpunit/constraint/exception.c` |
| [ ] | `Test/PHPUnit/Constraint/Exception34.php` | `Zend_Test_PHPUnit_Constraint_Exception34` | `zend/test/phpunit/constraint/exception34.c` |
| [ ] | `Test/PHPUnit/Constraint/Exception80.php` | `Zend_Test_PHPUnit_Constraint_Exception80` | `zend/test/phpunit/constraint/exception80.c` |
| [ ] | `Test/PHPUnit/Constraint/Redirect.php` | `Zend_Test_PHPUnit_Constraint_Redirect` | `zend/test/phpunit/constraint/redirect.c` |
| [ ] | `Test/PHPUnit/Constraint/Redirect34.php` | `Zend_Test_PHPUnit_Constraint_Redirect34` | `zend/test/phpunit/constraint/redirect34.c` |
| [ ] | `Test/PHPUnit/Constraint/Redirect37.php` | `Zend_Test_PHPUnit_Constraint_Redirect37` | `zend/test/phpunit/constraint/redirect37.c` |
| [ ] | `Test/PHPUnit/Constraint/Redirect41.php` | `Zend_Test_PHPUnit_Constraint_Redirect41` | `zend/test/phpunit/constraint/redirect41.c` |
| [ ] | `Test/PHPUnit/Constraint/Redirect60.php` | `Zend_Test_PHPUnit_Constraint_Redirect60` | `zend/test/phpunit/constraint/redirect60.c` |
| [ ] | `Test/PHPUnit/Constraint/Redirect80.php` | `Zend_Test_PHPUnit_Constraint_Redirect80` | `zend/test/phpunit/constraint/redirect80.c` |
| [ ] | `Test/PHPUnit/Constraint/ResponseHeader.php` | `Zend_Test_PHPUnit_Constraint_ResponseHeader` | `zend/test/phpunit/constraint/responseheader.c` |
| [ ] | `Test/PHPUnit/Constraint/ResponseHeader34.php` | `Zend_Test_PHPUnit_Constraint_ResponseHeader34` | `zend/test/phpunit/constraint/responseheader34.c` |
| [ ] | `Test/PHPUnit/Constraint/ResponseHeader37.php` | `Zend_Test_PHPUnit_Constraint_ResponseHeader37` | `zend/test/phpunit/constraint/responseheader37.c` |
| [ ] | `Test/PHPUnit/Constraint/ResponseHeader41.php` | `Zend_Test_PHPUnit_Constraint_ResponseHeader41` | `zend/test/phpunit/constraint/responseheader41.c` |
| [ ] | `Test/PHPUnit/Constraint/ResponseHeader60.php` | `Zend_Test_PHPUnit_Constraint_ResponseHeader60` | `zend/test/phpunit/constraint/responseheader60.c` |
| [ ] | `Test/PHPUnit/Constraint/ResponseHeader80.php` | `Zend_Test_PHPUnit_Constraint_ResponseHeader80` | `zend/test/phpunit/constraint/responseheader80.c` |
| [ ] | `Test/PHPUnit/ControllerTestCase.php` | `Zend_Test_PHPUnit_ControllerTestCase` | `zend/test/phpunit/controllertestcase.c` |
| [ ] | `Test/PHPUnit/ControllerTestCase34.php` | `Zend_Test_PHPUnit_ControllerTestCase34` | `zend/test/phpunit/controllertestcase34.c` |
| [ ] | `Test/PHPUnit/ControllerTestCase80.php` | `Zend_Test_PHPUnit_ControllerTestCase80` | `zend/test/phpunit/controllertestcase80.c` |
| [ ] | `Test/PHPUnit/DatabaseTestCase.php` | `Zend_Test_PHPUnit_DatabaseTestCase` | `zend/test/phpunit/databasetestcase.c` |
| [ ] | `Test/PHPUnit/Db/Connection.php` | `Zend_Test_PHPUnit_Db_Connection` | `zend/test/phpunit/db/connection.c` |
| [ ] | `Test/PHPUnit/Db/DataSet/DbRowset.php` | `Zend_Test_PHPUnit_Db_DataSet_DbRowset` | `zend/test/phpunit/db/dataset/dbrowset.c` |
| [ ] | `Test/PHPUnit/Db/DataSet/DbTable.php` | `Zend_Test_PHPUnit_Db_DataSet_DbTable` | `zend/test/phpunit/db/dataset/dbtable.c` |
| [ ] | `Test/PHPUnit/Db/DataSet/DbTableDataSet.php` | `Zend_Test_PHPUnit_Db_DataSet_DbTableDataSet` | `zend/test/phpunit/db/dataset/dbtabledataset.c` |
| [ ] | `Test/PHPUnit/Db/DataSet/QueryDataSet.php` | `Zend_Test_PHPUnit_Db_DataSet_QueryDataSet` | `zend/test/phpunit/db/dataset/querydataset.c` |
| [ ] | `Test/PHPUnit/Db/DataSet/QueryTable.php` | `Zend_Test_PHPUnit_Db_DataSet_QueryTable` | `zend/test/phpunit/db/dataset/querytable.c` |
| [ ] | `Test/PHPUnit/Db/Exception.php` | `Zend_Test_PHPUnit_Db_Exception` | `zend/test/phpunit/db/exception.c` |
| [ ] | `Test/PHPUnit/Db/Metadata/Generic.php` | `Zend_Test_PHPUnit_Db_Metadata_Generic` | `zend/test/phpunit/db/metadata/generic.c` |
| [ ] | `Test/PHPUnit/Db/Operation/DeleteAll.php` | `Zend_Test_PHPUnit_Db_Operation_DeleteAll` | `zend/test/phpunit/db/operation/deleteall.c` |
| [ ] | `Test/PHPUnit/Db/Operation/Insert.php` | `Zend_Test_PHPUnit_Db_Operation_Insert` | `zend/test/phpunit/db/operation/insert.c` |
| [ ] | `Test/PHPUnit/Db/Operation/Truncate.php` | `Zend_Test_PHPUnit_Db_Operation_Truncate` | `zend/test/phpunit/db/operation/truncate.c` |
| [ ] | `Test/PHPUnit/Db/SimpleTester.php` | `Zend_Test_PHPUnit_Db_SimpleTester` | `zend/test/phpunit/db/simpletester.c` |

## Text (0/11)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Text/Exception.php` | `Zend_Text_Exception` | `zend/text/exception.c` |
| [ ] | `Text/Figlet.php` | `Zend_Text_Figlet` | `zend/text/figlet.c` |
| [ ] | `Text/Figlet/Exception.php` | `Zend_Text_Figlet_Exception` | `zend/text/figlet/exception.c` |
| [ ] | `Text/MultiByte.php` | `Zend_Text_MultiByte` | `zend/text/multibyte.c` |
| [ ] | `Text/Table.php` | `Zend_Text_Table` | `zend/text/table.c` |
| [ ] | `Text/Table/Column.php` | `Zend_Text_Table_Column` | `zend/text/table/column.c` |
| [ ] | `Text/Table/Decorator/Ascii.php` | `Zend_Text_Table_Decorator_Ascii` | `zend/text/table/decorator/ascii.c` |
| [ ] | `Text/Table/Decorator/Interface.php` | `Zend_Text_Table_Decorator_Interface` | `zend/text/table/decorator/interface.c` |
| [ ] | `Text/Table/Decorator/Unicode.php` | `Zend_Text_Table_Decorator_Unicode` | `zend/text/table/decorator/unicode.c` |
| [ ] | `Text/Table/Exception.php` | `Zend_Text_Table_Exception` | `zend/text/table/exception.c` |
| [ ] | `Text/Table/Row.php` | `Zend_Text_Table_Row` | `zend/text/table/row.c` |

## TimeSync (0/4)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `TimeSync/Exception.php` | `Zend_TimeSync_Exception` | `zend/timesync/exception.c` |
| [ ] | `TimeSync/Ntp.php` | `Zend_TimeSync_Ntp` | `zend/timesync/ntp.c` |
| [ ] | `TimeSync/Protocol.php` | `Zend_TimeSync_Protocol` | `zend/timesync/protocol.c` |
| [ ] | `TimeSync/Sntp.php` | `Zend_TimeSync_Sntp` | `zend/timesync/sntp.c` |

## Tool (0/172)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Tool/DatabaseSchemaProvider.php` | `Zend_Tool_DatabaseSchemaProvider` | `zend/tool/databaseschemaprovider.c` |
| [ ] | `Tool/Framework/Action/Base.php` | `Zend_Tool_Framework_Action_Base` | `zend/tool/framework/action/base.c` |
| [ ] | `Tool/Framework/Action/Exception.php` | `Zend_Tool_Framework_Action_Exception` | `zend/tool/framework/action/exception.c` |
| [ ] | `Tool/Framework/Action/Interface.php` | `Zend_Tool_Framework_Action_Interface` | `zend/tool/framework/action/interface.c` |
| [ ] | `Tool/Framework/Action/Repository.php` | `Zend_Tool_Framework_Action_Repository` | `zend/tool/framework/action/repository.c` |
| [ ] | `Tool/Framework/Client/Abstract.php` | `Zend_Tool_Framework_Client_Abstract` | `zend/tool/framework/client/abstract.c` |
| [ ] | `Tool/Framework/Client/Config.php` | `Zend_Tool_Framework_Client_Config` | `zend/tool/framework/client/config.c` |
| [ ] | `Tool/Framework/Client/Console.php` | `Zend_Tool_Framework_Client_Console` | `zend/tool/framework/client/console.c` |
| [ ] | `Tool/Framework/Client/Console/ArgumentParser.php` | `Zend_Tool_Framework_Client_Console_ArgumentParser` | `zend/tool/framework/client/console/argumentparser.c` |
| [ ] | `Tool/Framework/Client/Console/HelpSystem.php` | `Zend_Tool_Framework_Client_Console_HelpSystem` | `zend/tool/framework/client/console/helpsystem.c` |
| [ ] | `Tool/Framework/Client/Console/Manifest.php` | `Zend_Tool_Framework_Client_Console_Manifest` | `zend/tool/framework/client/console/manifest.c` |
| [ ] | `Tool/Framework/Client/Console/ResponseDecorator/AlignCenter.php` | `Zend_Tool_Framework_Client_Console_ResponseDecorator_AlignCenter` | `zend/tool/framework/client/console/responsedecorator/aligncenter.c` |
| [ ] | `Tool/Framework/Client/Console/ResponseDecorator/Blockize.php` | `Zend_Tool_Framework_Client_Console_ResponseDecorator_Blockize` | `zend/tool/framework/client/console/responsedecorator/blockize.c` |
| [ ] | `Tool/Framework/Client/Console/ResponseDecorator/Colorizer.php` | `Zend_Tool_Framework_Client_Console_ResponseDecorator_Colorizer` | `zend/tool/framework/client/console/responsedecorator/colorizer.c` |
| [ ] | `Tool/Framework/Client/Console/ResponseDecorator/Indention.php` | `Zend_Tool_Framework_Client_Console_ResponseDecorator_Indention` | `zend/tool/framework/client/console/responsedecorator/indention.c` |
| [ ] | `Tool/Framework/Client/Exception.php` | `Zend_Tool_Framework_Client_Exception` | `zend/tool/framework/client/exception.c` |
| [ ] | `Tool/Framework/Client/Interactive/InputHandler.php` | `Zend_Tool_Framework_Client_Interactive_InputHandler` | `zend/tool/framework/client/interactive/inputhandler.c` |
| [ ] | `Tool/Framework/Client/Interactive/InputInterface.php` | `Zend_Tool_Framework_Client_Interactive_InputInterface` | `zend/tool/framework/client/interactive/inputinterface.c` |
| [ ] | `Tool/Framework/Client/Interactive/InputRequest.php` | `Zend_Tool_Framework_Client_Interactive_InputRequest` | `zend/tool/framework/client/interactive/inputrequest.c` |
| [ ] | `Tool/Framework/Client/Interactive/InputResponse.php` | `Zend_Tool_Framework_Client_Interactive_InputResponse` | `zend/tool/framework/client/interactive/inputresponse.c` |
| [ ] | `Tool/Framework/Client/Interactive/OutputInterface.php` | `Zend_Tool_Framework_Client_Interactive_OutputInterface` | `zend/tool/framework/client/interactive/outputinterface.c` |
| [ ] | `Tool/Framework/Client/Manifest.php` | `Zend_Tool_Framework_Client_Manifest` | `zend/tool/framework/client/manifest.c` |
| [ ] | `Tool/Framework/Client/Request.php` | `Zend_Tool_Framework_Client_Request` | `zend/tool/framework/client/request.c` |
| [ ] | `Tool/Framework/Client/Response.php` | `Zend_Tool_Framework_Client_Response` | `zend/tool/framework/client/response.c` |
| [ ] | `Tool/Framework/Client/Response/ContentDecorator/Interface.php` | `Zend_Tool_Framework_Client_Response_ContentDecorator_Interface` | `zend/tool/framework/client/response/contentdecorator/interface.c` |
| [ ] | `Tool/Framework/Client/Response/ContentDecorator/Separator.php` | `Zend_Tool_Framework_Client_Response_ContentDecorator_Separator` | `zend/tool/framework/client/response/contentdecorator/separator.c` |
| [ ] | `Tool/Framework/Client/Storage.php` | `Zend_Tool_Framework_Client_Storage` | `zend/tool/framework/client/storage.c` |
| [ ] | `Tool/Framework/Client/Storage/AdapterInterface.php` | `Zend_Tool_Framework_Client_Storage_AdapterInterface` | `zend/tool/framework/client/storage/adapterinterface.c` |
| [ ] | `Tool/Framework/Client/Storage/Directory.php` | `Zend_Tool_Framework_Client_Storage_Directory` | `zend/tool/framework/client/storage/directory.c` |
| [ ] | `Tool/Framework/Exception.php` | `Zend_Tool_Framework_Exception` | `zend/tool/framework/exception.c` |
| [ ] | `Tool/Framework/Loader/Abstract.php` | `Zend_Tool_Framework_Loader_Abstract` | `zend/tool/framework/loader/abstract.c` |
| [ ] | `Tool/Framework/Loader/BasicLoader.php` | `Zend_Tool_Framework_Loader_BasicLoader` | `zend/tool/framework/loader/basicloader.c` |
| [ ] | `Tool/Framework/Loader/IncludePathLoader.php` | `Zend_Tool_Framework_Loader_IncludePathLoader` | `zend/tool/framework/loader/includepathloader.c` |
| [ ] | `Tool/Framework/Loader/IncludePathLoader/RecursiveFilterIterator.php` | `Zend_Tool_Framework_Loader_IncludePathLoader_RecursiveFilterIterator` | `zend/tool/framework/loader/includepathloader/recursivefilteriterator.c` |
| [ ] | `Tool/Framework/Loader/Interface.php` | `Zend_Tool_Framework_Loader_Interface` | `zend/tool/framework/loader/interface.c` |
| [ ] | `Tool/Framework/Manifest/ActionManifestable.php` | `Zend_Tool_Framework_Manifest_ActionManifestable` | `zend/tool/framework/manifest/actionmanifestable.c` |
| [ ] | `Tool/Framework/Manifest/ActionMetadata.php` | `Zend_Tool_Framework_Manifest_ActionMetadata` | `zend/tool/framework/manifest/actionmetadata.c` |
| [ ] | `Tool/Framework/Manifest/Exception.php` | `Zend_Tool_Framework_Manifest_Exception` | `zend/tool/framework/manifest/exception.c` |
| [ ] | `Tool/Framework/Manifest/Indexable.php` | `Zend_Tool_Framework_Manifest_Indexable` | `zend/tool/framework/manifest/indexable.c` |
| [ ] | `Tool/Framework/Manifest/Interface.php` | `Zend_Tool_Framework_Manifest_Interface` | `zend/tool/framework/manifest/interface.c` |
| [ ] | `Tool/Framework/Manifest/Metadata.php` | `Zend_Tool_Framework_Manifest_Metadata` | `zend/tool/framework/manifest/metadata.c` |
| [ ] | `Tool/Framework/Manifest/MetadataManifestable.php` | `Zend_Tool_Framework_Manifest_MetadataManifestable` | `zend/tool/framework/manifest/metadatamanifestable.c` |
| [ ] | `Tool/Framework/Manifest/ProviderManifestable.php` | `Zend_Tool_Framework_Manifest_ProviderManifestable` | `zend/tool/framework/manifest/providermanifestable.c` |
| [ ] | `Tool/Framework/Manifest/ProviderMetadata.php` | `Zend_Tool_Framework_Manifest_ProviderMetadata` | `zend/tool/framework/manifest/providermetadata.c` |
| [ ] | `Tool/Framework/Manifest/Repository.php` | `Zend_Tool_Framework_Manifest_Repository` | `zend/tool/framework/manifest/repository.c` |
| [ ] | `Tool/Framework/Metadata/Attributable.php` | `Zend_Tool_Framework_Metadata_Attributable` | `zend/tool/framework/metadata/attributable.c` |
| [ ] | `Tool/Framework/Metadata/Basic.php` | `Zend_Tool_Framework_Metadata_Basic` | `zend/tool/framework/metadata/basic.c` |
| [ ] | `Tool/Framework/Metadata/Dynamic.php` | `Zend_Tool_Framework_Metadata_Dynamic` | `zend/tool/framework/metadata/dynamic.c` |
| [ ] | `Tool/Framework/Metadata/Interface.php` | `Zend_Tool_Framework_Metadata_Interface` | `zend/tool/framework/metadata/interface.c` |
| [ ] | `Tool/Framework/Metadata/Tool.php` | `Zend_Tool_Framework_Metadata_Tool` | `zend/tool/framework/metadata/tool.c` |
| [ ] | `Tool/Framework/Provider/Abstract.php` | `Zend_Tool_Framework_Provider_Abstract` | `zend/tool/framework/provider/abstract.c` |
| [ ] | `Tool/Framework/Provider/DocblockManifestInterface.php` | `Zend_Tool_Framework_Provider_DocblockManifestInterface` | `zend/tool/framework/provider/docblockmanifestinterface.c` |
| [ ] | `Tool/Framework/Provider/Exception.php` | `Zend_Tool_Framework_Provider_Exception` | `zend/tool/framework/provider/exception.c` |
| [ ] | `Tool/Framework/Provider/Initializable.php` | `Zend_Tool_Framework_Provider_Initializable` | `zend/tool/framework/provider/initializable.c` |
| [ ] | `Tool/Framework/Provider/Interactable.php` | `Zend_Tool_Framework_Provider_Interactable` | `zend/tool/framework/provider/interactable.c` |
| [ ] | `Tool/Framework/Provider/Interface.php` | `Zend_Tool_Framework_Provider_Interface` | `zend/tool/framework/provider/interface.c` |
| [ ] | `Tool/Framework/Provider/Pretendable.php` | `Zend_Tool_Framework_Provider_Pretendable` | `zend/tool/framework/provider/pretendable.c` |
| [ ] | `Tool/Framework/Provider/Repository.php` | `Zend_Tool_Framework_Provider_Repository` | `zend/tool/framework/provider/repository.c` |
| [ ] | `Tool/Framework/Provider/Signature.php` | `Zend_Tool_Framework_Provider_Signature` | `zend/tool/framework/provider/signature.c` |
| [ ] | `Tool/Framework/Registry.php` | `Zend_Tool_Framework_Registry` | `zend/tool/framework/registry.c` |
| [ ] | `Tool/Framework/Registry/EnabledInterface.php` | `Zend_Tool_Framework_Registry_EnabledInterface` | `zend/tool/framework/registry/enabledinterface.c` |
| [ ] | `Tool/Framework/Registry/Exception.php` | `Zend_Tool_Framework_Registry_Exception` | `zend/tool/framework/registry/exception.c` |
| [ ] | `Tool/Framework/Registry/Interface.php` | `Zend_Tool_Framework_Registry_Interface` | `zend/tool/framework/registry/interface.c` |
| [ ] | `Tool/Framework/System/Action/Create.php` | `Zend_Tool_Framework_System_Action_Create` | `zend/tool/framework/system/action/create.c` |
| [ ] | `Tool/Framework/System/Action/Delete.php` | `Zend_Tool_Framework_System_Action_Delete` | `zend/tool/framework/system/action/delete.c` |
| [ ] | `Tool/Framework/System/Manifest.php` | `Zend_Tool_Framework_System_Manifest` | `zend/tool/framework/system/manifest.c` |
| [ ] | `Tool/Framework/System/Provider/Config.php` | `Zend_Tool_Framework_System_Provider_Config` | `zend/tool/framework/system/provider/config.c` |
| [ ] | `Tool/Framework/System/Provider/Manifest.php` | `Zend_Tool_Framework_System_Provider_Manifest` | `zend/tool/framework/system/provider/manifest.c` |
| [ ] | `Tool/Framework/System/Provider/Phpinfo.php` | `Zend_Tool_Framework_System_Provider_Phpinfo` | `zend/tool/framework/system/provider/phpinfo.c` |
| [ ] | `Tool/Framework/System/Provider/Version.php` | `Zend_Tool_Framework_System_Provider_Version` | `zend/tool/framework/system/provider/version.c` |
| [ ] | `Tool/Project/Context/Content/Engine.php` | `Zend_Tool_Project_Context_Content_Engine` | `zend/tool/project/context/content/engine.c` |
| [ ] | `Tool/Project/Context/Content/Engine/CodeGenerator.php` | `Zend_Tool_Project_Context_Content_Engine_CodeGenerator` | `zend/tool/project/context/content/engine/codegenerator.c` |
| [ ] | `Tool/Project/Context/Content/Engine/Phtml.php` | `Zend_Tool_Project_Context_Content_Engine_Phtml` | `zend/tool/project/context/content/engine/phtml.c` |
| [ ] | `Tool/Project/Context/Exception.php` | `Zend_Tool_Project_Context_Exception` | `zend/tool/project/context/exception.c` |
| [ ] | `Tool/Project/Context/Filesystem/Abstract.php` | `Zend_Tool_Project_Context_Filesystem_Abstract` | `zend/tool/project/context/filesystem/abstract.c` |
| [ ] | `Tool/Project/Context/Filesystem/Directory.php` | `Zend_Tool_Project_Context_Filesystem_Directory` | `zend/tool/project/context/filesystem/directory.c` |
| [ ] | `Tool/Project/Context/Filesystem/File.php` | `Zend_Tool_Project_Context_Filesystem_File` | `zend/tool/project/context/filesystem/file.c` |
| [ ] | `Tool/Project/Context/Interface.php` | `Zend_Tool_Project_Context_Interface` | `zend/tool/project/context/interface.c` |
| [ ] | `Tool/Project/Context/Repository.php` | `Zend_Tool_Project_Context_Repository` | `zend/tool/project/context/repository.c` |
| [ ] | `Tool/Project/Context/System/Interface.php` | `Zend_Tool_Project_Context_System_Interface` | `zend/tool/project/context/system/interface.c` |
| [ ] | `Tool/Project/Context/System/NotOverwritable.php` | `Zend_Tool_Project_Context_System_NotOverwritable` | `zend/tool/project/context/system/notoverwritable.c` |
| [ ] | `Tool/Project/Context/System/ProjectDirectory.php` | `Zend_Tool_Project_Context_System_ProjectDirectory` | `zend/tool/project/context/system/projectdirectory.c` |
| [ ] | `Tool/Project/Context/System/ProjectProfileFile.php` | `Zend_Tool_Project_Context_System_ProjectProfileFile` | `zend/tool/project/context/system/projectprofilefile.c` |
| [ ] | `Tool/Project/Context/System/ProjectProvidersDirectory.php` | `Zend_Tool_Project_Context_System_ProjectProvidersDirectory` | `zend/tool/project/context/system/projectprovidersdirectory.c` |
| [ ] | `Tool/Project/Context/System/TopLevelRestrictable.php` | `Zend_Tool_Project_Context_System_TopLevelRestrictable` | `zend/tool/project/context/system/toplevelrestrictable.c` |
| [ ] | `Tool/Project/Context/Zf/AbstractClassFile.php` | `Zend_Tool_Project_Context_Zf_AbstractClassFile` | `zend/tool/project/context/zf/abstractclassfile.c` |
| [ ] | `Tool/Project/Context/Zf/ActionMethod.php` | `Zend_Tool_Project_Context_Zf_ActionMethod` | `zend/tool/project/context/zf/actionmethod.c` |
| [ ] | `Tool/Project/Context/Zf/ApisDirectory.php` | `Zend_Tool_Project_Context_Zf_ApisDirectory` | `zend/tool/project/context/zf/apisdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/ApplicationConfigFile.php` | `Zend_Tool_Project_Context_Zf_ApplicationConfigFile` | `zend/tool/project/context/zf/applicationconfigfile.c` |
| [ ] | `Tool/Project/Context/Zf/ApplicationDirectory.php` | `Zend_Tool_Project_Context_Zf_ApplicationDirectory` | `zend/tool/project/context/zf/applicationdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/BootstrapFile.php` | `Zend_Tool_Project_Context_Zf_BootstrapFile` | `zend/tool/project/context/zf/bootstrapfile.c` |
| [ ] | `Tool/Project/Context/Zf/CacheDirectory.php` | `Zend_Tool_Project_Context_Zf_CacheDirectory` | `zend/tool/project/context/zf/cachedirectory.c` |
| [ ] | `Tool/Project/Context/Zf/ConfigFile.php` | `Zend_Tool_Project_Context_Zf_ConfigFile` | `zend/tool/project/context/zf/configfile.c` |
| [ ] | `Tool/Project/Context/Zf/ConfigsDirectory.php` | `Zend_Tool_Project_Context_Zf_ConfigsDirectory` | `zend/tool/project/context/zf/configsdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/ControllerFile.php` | `Zend_Tool_Project_Context_Zf_ControllerFile` | `zend/tool/project/context/zf/controllerfile.c` |
| [ ] | `Tool/Project/Context/Zf/ControllersDirectory.php` | `Zend_Tool_Project_Context_Zf_ControllersDirectory` | `zend/tool/project/context/zf/controllersdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/DataDirectory.php` | `Zend_Tool_Project_Context_Zf_DataDirectory` | `zend/tool/project/context/zf/datadirectory.c` |
| [ ] | `Tool/Project/Context/Zf/DbTableDirectory.php` | `Zend_Tool_Project_Context_Zf_DbTableDirectory` | `zend/tool/project/context/zf/dbtabledirectory.c` |
| [ ] | `Tool/Project/Context/Zf/DbTableFile.php` | `Zend_Tool_Project_Context_Zf_DbTableFile` | `zend/tool/project/context/zf/dbtablefile.c` |
| [ ] | `Tool/Project/Context/Zf/DocsDirectory.php` | `Zend_Tool_Project_Context_Zf_DocsDirectory` | `zend/tool/project/context/zf/docsdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/FormFile.php` | `Zend_Tool_Project_Context_Zf_FormFile` | `zend/tool/project/context/zf/formfile.c` |
| [ ] | `Tool/Project/Context/Zf/FormsDirectory.php` | `Zend_Tool_Project_Context_Zf_FormsDirectory` | `zend/tool/project/context/zf/formsdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/HtaccessFile.php` | `Zend_Tool_Project_Context_Zf_HtaccessFile` | `zend/tool/project/context/zf/htaccessfile.c` |
| [ ] | `Tool/Project/Context/Zf/LayoutScriptFile.php` | `Zend_Tool_Project_Context_Zf_LayoutScriptFile` | `zend/tool/project/context/zf/layoutscriptfile.c` |
| [ ] | `Tool/Project/Context/Zf/LayoutScriptsDirectory.php` | `Zend_Tool_Project_Context_Zf_LayoutScriptsDirectory` | `zend/tool/project/context/zf/layoutscriptsdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/LayoutsDirectory.php` | `Zend_Tool_Project_Context_Zf_LayoutsDirectory` | `zend/tool/project/context/zf/layoutsdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/LibraryDirectory.php` | `Zend_Tool_Project_Context_Zf_LibraryDirectory` | `zend/tool/project/context/zf/librarydirectory.c` |
| [ ] | `Tool/Project/Context/Zf/LocalesDirectory.php` | `Zend_Tool_Project_Context_Zf_LocalesDirectory` | `zend/tool/project/context/zf/localesdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/LogsDirectory.php` | `Zend_Tool_Project_Context_Zf_LogsDirectory` | `zend/tool/project/context/zf/logsdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/ModelFile.php` | `Zend_Tool_Project_Context_Zf_ModelFile` | `zend/tool/project/context/zf/modelfile.c` |
| [ ] | `Tool/Project/Context/Zf/ModelsDirectory.php` | `Zend_Tool_Project_Context_Zf_ModelsDirectory` | `zend/tool/project/context/zf/modelsdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/ModuleDirectory.php` | `Zend_Tool_Project_Context_Zf_ModuleDirectory` | `zend/tool/project/context/zf/moduledirectory.c` |
| [ ] | `Tool/Project/Context/Zf/ModulesDirectory.php` | `Zend_Tool_Project_Context_Zf_ModulesDirectory` | `zend/tool/project/context/zf/modulesdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/ProjectProviderFile.php` | `Zend_Tool_Project_Context_Zf_ProjectProviderFile` | `zend/tool/project/context/zf/projectproviderfile.c` |
| [ ] | `Tool/Project/Context/Zf/PublicDirectory.php` | `Zend_Tool_Project_Context_Zf_PublicDirectory` | `zend/tool/project/context/zf/publicdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/PublicImagesDirectory.php` | `Zend_Tool_Project_Context_Zf_PublicImagesDirectory` | `zend/tool/project/context/zf/publicimagesdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/PublicIndexFile.php` | `Zend_Tool_Project_Context_Zf_PublicIndexFile` | `zend/tool/project/context/zf/publicindexfile.c` |
| [ ] | `Tool/Project/Context/Zf/PublicScriptsDirectory.php` | `Zend_Tool_Project_Context_Zf_PublicScriptsDirectory` | `zend/tool/project/context/zf/publicscriptsdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/PublicStylesheetsDirectory.php` | `Zend_Tool_Project_Context_Zf_PublicStylesheetsDirectory` | `zend/tool/project/context/zf/publicstylesheetsdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/SearchIndexesDirectory.php` | `Zend_Tool_Project_Context_Zf_SearchIndexesDirectory` | `zend/tool/project/context/zf/searchindexesdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/ServicesDirectory.php` | `Zend_Tool_Project_Context_Zf_ServicesDirectory` | `zend/tool/project/context/zf/servicesdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/SessionsDirectory.php` | `Zend_Tool_Project_Context_Zf_SessionsDirectory` | `zend/tool/project/context/zf/sessionsdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/TemporaryDirectory.php` | `Zend_Tool_Project_Context_Zf_TemporaryDirectory` | `zend/tool/project/context/zf/temporarydirectory.c` |
| [ ] | `Tool/Project/Context/Zf/TestApplicationActionMethod.php` | `Zend_Tool_Project_Context_Zf_TestApplicationActionMethod` | `zend/tool/project/context/zf/testapplicationactionmethod.c` |
| [ ] | `Tool/Project/Context/Zf/TestApplicationBootstrapFile.php` | `Zend_Tool_Project_Context_Zf_TestApplicationBootstrapFile` | `zend/tool/project/context/zf/testapplicationbootstrapfile.c` |
| [ ] | `Tool/Project/Context/Zf/TestApplicationControllerDirectory.php` | `Zend_Tool_Project_Context_Zf_TestApplicationControllerDirectory` | `zend/tool/project/context/zf/testapplicationcontrollerdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/TestApplicationControllerFile.php` | `Zend_Tool_Project_Context_Zf_TestApplicationControllerFile` | `zend/tool/project/context/zf/testapplicationcontrollerfile.c` |
| [ ] | `Tool/Project/Context/Zf/TestApplicationDirectory.php` | `Zend_Tool_Project_Context_Zf_TestApplicationDirectory` | `zend/tool/project/context/zf/testapplicationdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/TestApplicationModuleDirectory.php` | `Zend_Tool_Project_Context_Zf_TestApplicationModuleDirectory` | `zend/tool/project/context/zf/testapplicationmoduledirectory.c` |
| [ ] | `Tool/Project/Context/Zf/TestApplicationModulesDirectory.php` | `Zend_Tool_Project_Context_Zf_TestApplicationModulesDirectory` | `zend/tool/project/context/zf/testapplicationmodulesdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/TestLibraryBootstrapFile.php` | `Zend_Tool_Project_Context_Zf_TestLibraryBootstrapFile` | `zend/tool/project/context/zf/testlibrarybootstrapfile.c` |
| [ ] | `Tool/Project/Context/Zf/TestLibraryDirectory.php` | `Zend_Tool_Project_Context_Zf_TestLibraryDirectory` | `zend/tool/project/context/zf/testlibrarydirectory.c` |
| [ ] | `Tool/Project/Context/Zf/TestLibraryFile.php` | `Zend_Tool_Project_Context_Zf_TestLibraryFile` | `zend/tool/project/context/zf/testlibraryfile.c` |
| [ ] | `Tool/Project/Context/Zf/TestLibraryNamespaceDirectory.php` | `Zend_Tool_Project_Context_Zf_TestLibraryNamespaceDirectory` | `zend/tool/project/context/zf/testlibrarynamespacedirectory.c` |
| [ ] | `Tool/Project/Context/Zf/TestPHPUnitBootstrapFile.php` | `Zend_Tool_Project_Context_Zf_TestPHPUnitBootstrapFile` | `zend/tool/project/context/zf/testphpunitbootstrapfile.c` |
| [ ] | `Tool/Project/Context/Zf/TestPHPUnitConfigFile.php` | `Zend_Tool_Project_Context_Zf_TestPHPUnitConfigFile` | `zend/tool/project/context/zf/testphpunitconfigfile.c` |
| [ ] | `Tool/Project/Context/Zf/TestsDirectory.php` | `Zend_Tool_Project_Context_Zf_TestsDirectory` | `zend/tool/project/context/zf/testsdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/UploadsDirectory.php` | `Zend_Tool_Project_Context_Zf_UploadsDirectory` | `zend/tool/project/context/zf/uploadsdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/ViewControllerScriptsDirectory.php` | `Zend_Tool_Project_Context_Zf_ViewControllerScriptsDirectory` | `zend/tool/project/context/zf/viewcontrollerscriptsdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/ViewFiltersDirectory.php` | `Zend_Tool_Project_Context_Zf_ViewFiltersDirectory` | `zend/tool/project/context/zf/viewfiltersdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/ViewHelpersDirectory.php` | `Zend_Tool_Project_Context_Zf_ViewHelpersDirectory` | `zend/tool/project/context/zf/viewhelpersdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/ViewScriptFile.php` | `Zend_Tool_Project_Context_Zf_ViewScriptFile` | `zend/tool/project/context/zf/viewscriptfile.c` |
| [ ] | `Tool/Project/Context/Zf/ViewScriptsDirectory.php` | `Zend_Tool_Project_Context_Zf_ViewScriptsDirectory` | `zend/tool/project/context/zf/viewscriptsdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/ViewsDirectory.php` | `Zend_Tool_Project_Context_Zf_ViewsDirectory` | `zend/tool/project/context/zf/viewsdirectory.c` |
| [ ] | `Tool/Project/Context/Zf/ZfStandardLibraryDirectory.php` | `Zend_Tool_Project_Context_Zf_ZfStandardLibraryDirectory` | `zend/tool/project/context/zf/zfstandardlibrarydirectory.c` |
| [ ] | `Tool/Project/Exception.php` | `Zend_Tool_Project_Exception` | `zend/tool/project/exception.c` |
| [ ] | `Tool/Project/Profile.php` | `Zend_Tool_Project_Profile` | `zend/tool/project/profile.c` |
| [ ] | `Tool/Project/Profile/Exception.php` | `Zend_Tool_Project_Profile_Exception` | `zend/tool/project/profile/exception.c` |
| [ ] | `Tool/Project/Profile/FileParser/Interface.php` | `Zend_Tool_Project_Profile_FileParser_Interface` | `zend/tool/project/profile/fileparser/interface.c` |
| [ ] | `Tool/Project/Profile/FileParser/Xml.php` | `Zend_Tool_Project_Profile_FileParser_Xml` | `zend/tool/project/profile/fileparser/xml.c` |
| [ ] | `Tool/Project/Profile/Iterator/ContextFilter.php` | `Zend_Tool_Project_Profile_Iterator_ContextFilter` | `zend/tool/project/profile/iterator/contextfilter.c` |
| [ ] | `Tool/Project/Profile/Iterator/EnabledResourceFilter.php` | `Zend_Tool_Project_Profile_Iterator_EnabledResourceFilter` | `zend/tool/project/profile/iterator/enabledresourcefilter.c` |
| [ ] | `Tool/Project/Profile/Resource.php` | `Zend_Tool_Project_Profile_Resource` | `zend/tool/project/profile/resource.c` |
| [ ] | `Tool/Project/Profile/Resource/Container.php` | `Zend_Tool_Project_Profile_Resource_Container` | `zend/tool/project/profile/resource/container.c` |
| [ ] | `Tool/Project/Profile/Resource/SearchConstraints.php` | `Zend_Tool_Project_Profile_Resource_SearchConstraints` | `zend/tool/project/profile/resource/searchconstraints.c` |
| [ ] | `Tool/Project/Provider/Abstract.php` | `Zend_Tool_Project_Provider_Abstract` | `zend/tool/project/provider/abstract.c` |
| [ ] | `Tool/Project/Provider/Action.php` | `Zend_Tool_Project_Provider_Action` | `zend/tool/project/provider/action.c` |
| [ ] | `Tool/Project/Provider/Application.php` | `Zend_Tool_Project_Provider_Application` | `zend/tool/project/provider/application.c` |
| [ ] | `Tool/Project/Provider/Controller.php` | `Zend_Tool_Project_Provider_Controller` | `zend/tool/project/provider/controller.c` |
| [ ] | `Tool/Project/Provider/DbAdapter.php` | `Zend_Tool_Project_Provider_DbAdapter` | `zend/tool/project/provider/dbadapter.c` |
| [ ] | `Tool/Project/Provider/DbTable.php` | `Zend_Tool_Project_Provider_DbTable` | `zend/tool/project/provider/dbtable.c` |
| [ ] | `Tool/Project/Provider/Exception.php` | `Zend_Tool_Project_Provider_Exception` | `zend/tool/project/provider/exception.c` |
| [ ] | `Tool/Project/Provider/Form.php` | `Zend_Tool_Project_Provider_Form` | `zend/tool/project/provider/form.c` |
| [ ] | `Tool/Project/Provider/Layout.php` | `Zend_Tool_Project_Provider_Layout` | `zend/tool/project/provider/layout.c` |
| [ ] | `Tool/Project/Provider/Manifest.php` | `Zend_Tool_Project_Provider_Manifest` | `zend/tool/project/provider/manifest.c` |
| [ ] | `Tool/Project/Provider/Model.php` | `Zend_Tool_Project_Provider_Model` | `zend/tool/project/provider/model.c` |
| [ ] | `Tool/Project/Provider/Module.php` | `Zend_Tool_Project_Provider_Module` | `zend/tool/project/provider/module.c` |
| [ ] | `Tool/Project/Provider/Profile.php` | `Zend_Tool_Project_Provider_Profile` | `zend/tool/project/provider/profile.c` |
| [ ] | `Tool/Project/Provider/Project.php` | `Zend_Tool_Project_Provider_Project` | `zend/tool/project/provider/project.c` |
| [ ] | `Tool/Project/Provider/ProjectProvider.php` | `Zend_Tool_Project_Provider_ProjectProvider` | `zend/tool/project/provider/projectprovider.c` |
| [ ] | `Tool/Project/Provider/Test.php` | `Zend_Tool_Project_Provider_Test` | `zend/tool/project/provider/test.c` |
| [ ] | `Tool/Project/Provider/View.php` | `Zend_Tool_Project_Provider_View` | `zend/tool/project/provider/view.c` |

## Translate (0/12)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Translate/Adapter.php` | `Zend_Translate_Adapter` | `zend/translate/adapter.c` |
| [ ] | `Translate/Adapter/Array.php` | `Zend_Translate_Adapter_Array` | `zend/translate/adapter/array.c` |
| [ ] | `Translate/Adapter/Csv.php` | `Zend_Translate_Adapter_Csv` | `zend/translate/adapter/csv.c` |
| [ ] | `Translate/Adapter/Gettext.php` | `Zend_Translate_Adapter_Gettext` | `zend/translate/adapter/gettext.c` |
| [ ] | `Translate/Adapter/Ini.php` | `Zend_Translate_Adapter_Ini` | `zend/translate/adapter/ini.c` |
| [ ] | `Translate/Adapter/Qt.php` | `Zend_Translate_Adapter_Qt` | `zend/translate/adapter/qt.c` |
| [ ] | `Translate/Adapter/Tbx.php` | `Zend_Translate_Adapter_Tbx` | `zend/translate/adapter/tbx.c` |
| [ ] | `Translate/Adapter/Tmx.php` | `Zend_Translate_Adapter_Tmx` | `zend/translate/adapter/tmx.c` |
| [ ] | `Translate/Adapter/Xliff.php` | `Zend_Translate_Adapter_Xliff` | `zend/translate/adapter/xliff.c` |
| [ ] | `Translate/Adapter/XmlTm.php` | `Zend_Translate_Adapter_XmlTm` | `zend/translate/adapter/xmltm.c` |
| [ ] | `Translate/Exception.php` | `Zend_Translate_Exception` | `zend/translate/exception.c` |
| [ ] | `Translate/Plural.php` | `Zend_Translate_Plural` | `zend/translate/plural.c` |

## Uri (0/2)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Uri/Exception.php` | `Zend_Uri_Exception` | `zend/uri/exception.c` |
| [ ] | `Uri/Http.php` | `Zend_Uri_Http` | `zend/uri/http.c` |

## Validate (0/87)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Validate/Abstract.php` | `Zend_Validate_Abstract` | `zend/validate/abstract.c` |
| [ ] | `Validate/Alnum.php` | `Zend_Validate_Alnum` | `zend/validate/alnum.c` |
| [ ] | `Validate/Alpha.php` | `Zend_Validate_Alpha` | `zend/validate/alpha.c` |
| [ ] | `Validate/Barcode.php` | `Zend_Validate_Barcode` | `zend/validate/barcode.c` |
| [ ] | `Validate/Barcode/AdapterAbstract.php` | `Zend_Validate_Barcode_AdapterAbstract` | `zend/validate/barcode/adapterabstract.c` |
| [ ] | `Validate/Barcode/AdapterInterface.php` | `Zend_Validate_Barcode_AdapterInterface` | `zend/validate/barcode/adapterinterface.c` |
| [ ] | `Validate/Barcode/Code25.php` | `Zend_Validate_Barcode_Code25` | `zend/validate/barcode/code25.c` |
| [ ] | `Validate/Barcode/Code25interleaved.php` | `Zend_Validate_Barcode_Code25interleaved` | `zend/validate/barcode/code25interleaved.c` |
| [ ] | `Validate/Barcode/Code39.php` | `Zend_Validate_Barcode_Code39` | `zend/validate/barcode/code39.c` |
| [ ] | `Validate/Barcode/Code39ext.php` | `Zend_Validate_Barcode_Code39ext` | `zend/validate/barcode/code39ext.c` |
| [ ] | `Validate/Barcode/Code93.php` | `Zend_Validate_Barcode_Code93` | `zend/validate/barcode/code93.c` |
| [ ] | `Validate/Barcode/Code93ext.php` | `Zend_Validate_Barcode_Code93ext` | `zend/validate/barcode/code93ext.c` |
| [ ] | `Validate/Barcode/Ean2.php` | `Zend_Validate_Barcode_Ean2` | `zend/validate/barcode/ean2.c` |
| [ ] | `Validate/Barcode/Ean5.php` | `Zend_Validate_Barcode_Ean5` | `zend/validate/barcode/ean5.c` |
| [ ] | `Validate/Barcode/Ean8.php` | `Zend_Validate_Barcode_Ean8` | `zend/validate/barcode/ean8.c` |
| [ ] | `Validate/Barcode/Ean12.php` | `Zend_Validate_Barcode_Ean12` | `zend/validate/barcode/ean12.c` |
| [ ] | `Validate/Barcode/Ean13.php` | `Zend_Validate_Barcode_Ean13` | `zend/validate/barcode/ean13.c` |
| [ ] | `Validate/Barcode/Ean14.php` | `Zend_Validate_Barcode_Ean14` | `zend/validate/barcode/ean14.c` |
| [ ] | `Validate/Barcode/Ean18.php` | `Zend_Validate_Barcode_Ean18` | `zend/validate/barcode/ean18.c` |
| [ ] | `Validate/Barcode/Gtin12.php` | `Zend_Validate_Barcode_Gtin12` | `zend/validate/barcode/gtin12.c` |
| [ ] | `Validate/Barcode/Gtin13.php` | `Zend_Validate_Barcode_Gtin13` | `zend/validate/barcode/gtin13.c` |
| [ ] | `Validate/Barcode/Gtin14.php` | `Zend_Validate_Barcode_Gtin14` | `zend/validate/barcode/gtin14.c` |
| [ ] | `Validate/Barcode/Identcode.php` | `Zend_Validate_Barcode_Identcode` | `zend/validate/barcode/identcode.c` |
| [ ] | `Validate/Barcode/Intelligentmail.php` | `Zend_Validate_Barcode_Intelligentmail` | `zend/validate/barcode/intelligentmail.c` |
| [ ] | `Validate/Barcode/Issn.php` | `Zend_Validate_Barcode_Issn` | `zend/validate/barcode/issn.c` |
| [ ] | `Validate/Barcode/Itf14.php` | `Zend_Validate_Barcode_Itf14` | `zend/validate/barcode/itf14.c` |
| [ ] | `Validate/Barcode/Leitcode.php` | `Zend_Validate_Barcode_Leitcode` | `zend/validate/barcode/leitcode.c` |
| [ ] | `Validate/Barcode/Planet.php` | `Zend_Validate_Barcode_Planet` | `zend/validate/barcode/planet.c` |
| [ ] | `Validate/Barcode/Postnet.php` | `Zend_Validate_Barcode_Postnet` | `zend/validate/barcode/postnet.c` |
| [ ] | `Validate/Barcode/Royalmail.php` | `Zend_Validate_Barcode_Royalmail` | `zend/validate/barcode/royalmail.c` |
| [ ] | `Validate/Barcode/Sscc.php` | `Zend_Validate_Barcode_Sscc` | `zend/validate/barcode/sscc.c` |
| [ ] | `Validate/Barcode/Upca.php` | `Zend_Validate_Barcode_Upca` | `zend/validate/barcode/upca.c` |
| [ ] | `Validate/Barcode/Upce.php` | `Zend_Validate_Barcode_Upce` | `zend/validate/barcode/upce.c` |
| [ ] | `Validate/Between.php` | `Zend_Validate_Between` | `zend/validate/between.c` |
| [ ] | `Validate/Callback.php` | `Zend_Validate_Callback` | `zend/validate/callback.c` |
| [ ] | `Validate/Ccnum.php` | `Zend_Validate_Ccnum` | `zend/validate/ccnum.c` |
| [ ] | `Validate/CreditCard.php` | `Zend_Validate_CreditCard` | `zend/validate/creditcard.c` |
| [ ] | `Validate/Date.php` | `Zend_Validate_Date` | `zend/validate/date.c` |
| [ ] | `Validate/Db/Abstract.php` | `Zend_Validate_Db_Abstract` | `zend/validate/db/abstract.c` |
| [ ] | `Validate/Db/NoRecordExists.php` | `Zend_Validate_Db_NoRecordExists` | `zend/validate/db/norecordexists.c` |
| [ ] | `Validate/Db/RecordExists.php` | `Zend_Validate_Db_RecordExists` | `zend/validate/db/recordexists.c` |
| [ ] | `Validate/Digits.php` | `Zend_Validate_Digits` | `zend/validate/digits.c` |
| [ ] | `Validate/EmailAddress.php` | `Zend_Validate_EmailAddress` | `zend/validate/emailaddress.c` |
| [ ] | `Validate/Exception.php` | `Zend_Validate_Exception` | `zend/validate/exception.c` |
| [ ] | `Validate/File/Count.php` | `Zend_Validate_File_Count` | `zend/validate/file/count.c` |
| [ ] | `Validate/File/Crc32.php` | `Zend_Validate_File_Crc32` | `zend/validate/file/crc32.c` |
| [ ] | `Validate/File/ExcludeExtension.php` | `Zend_Validate_File_ExcludeExtension` | `zend/validate/file/excludeextension.c` |
| [ ] | `Validate/File/ExcludeMimeType.php` | `Zend_Validate_File_ExcludeMimeType` | `zend/validate/file/excludemimetype.c` |
| [ ] | `Validate/File/Exists.php` | `Zend_Validate_File_Exists` | `zend/validate/file/exists.c` |
| [ ] | `Validate/File/Extension.php` | `Zend_Validate_File_Extension` | `zend/validate/file/extension.c` |
| [ ] | `Validate/File/FilesSize.php` | `Zend_Validate_File_FilesSize` | `zend/validate/file/filessize.c` |
| [ ] | `Validate/File/Hash.php` | `Zend_Validate_File_Hash` | `zend/validate/file/hash.c` |
| [ ] | `Validate/File/ImageSize.php` | `Zend_Validate_File_ImageSize` | `zend/validate/file/imagesize.c` |
| [ ] | `Validate/File/IsCompressed.php` | `Zend_Validate_File_IsCompressed` | `zend/validate/file/iscompressed.c` |
| [ ] | `Validate/File/IsImage.php` | `Zend_Validate_File_IsImage` | `zend/validate/file/isimage.c` |
| [ ] | `Validate/File/Md5.php` | `Zend_Validate_File_Md5` | `zend/validate/file/md5.c` |
| [ ] | `Validate/File/MimeType.php` | `Zend_Validate_File_MimeType` | `zend/validate/file/mimetype.c` |
| [ ] | `Validate/File/NotExists.php` | `Zend_Validate_File_NotExists` | `zend/validate/file/notexists.c` |
| [ ] | `Validate/File/Sha1.php` | `Zend_Validate_File_Sha1` | `zend/validate/file/sha1.c` |
| [ ] | `Validate/File/Size.php` | `Zend_Validate_File_Size` | `zend/validate/file/size.c` |
| [ ] | `Validate/File/Upload.php` | `Zend_Validate_File_Upload` | `zend/validate/file/upload.c` |
| [ ] | `Validate/File/WordCount.php` | `Zend_Validate_File_WordCount` | `zend/validate/file/wordcount.c` |
| [ ] | `Validate/Float.php` | `Zend_Validate_Float` | `zend/validate/float.c` |
| [ ] | `Validate/GreaterThan.php` | `Zend_Validate_GreaterThan` | `zend/validate/greaterthan.c` |
| [ ] | `Validate/Hex.php` | `Zend_Validate_Hex` | `zend/validate/hex.c` |
| [ ] | `Validate/Hostname.php` | `Zend_Validate_Hostname` | `zend/validate/hostname.c` |
| [ ] | `Validate/Hostname/Biz.php` | `Zend_Validate_Hostname_Biz` | `zend/validate/hostname/biz.c` |
| [ ] | `Validate/Hostname/Cn.php` | `Zend_Validate_Hostname_Cn` | `zend/validate/hostname/cn.c` |
| [ ] | `Validate/Hostname/Com.php` | `Zend_Validate_Hostname_Com` | `zend/validate/hostname/com.c` |
| [ ] | `Validate/Hostname/Jp.php` | `Zend_Validate_Hostname_Jp` | `zend/validate/hostname/jp.c` |
| [ ] | `Validate/Iban.php` | `Zend_Validate_Iban` | `zend/validate/iban.c` |
| [ ] | `Validate/Identical.php` | `Zend_Validate_Identical` | `zend/validate/identical.c` |
| [ ] | `Validate/InArray.php` | `Zend_Validate_InArray` | `zend/validate/inarray.c` |
| [ ] | `Validate/Int.php` | `Zend_Validate_Int` | `zend/validate/int.c` |
| [ ] | `Validate/Interface.php` | `Zend_Validate_Interface` | `zend/validate/interface.c` |
| [ ] | `Validate/Ip.php` | `Zend_Validate_Ip` | `zend/validate/ip.c` |
| [ ] | `Validate/Isbn.php` | `Zend_Validate_Isbn` | `zend/validate/isbn.c` |
| [ ] | `Validate/Ldap/Dn.php` | `Zend_Validate_Ldap_Dn` | `zend/validate/ldap/dn.c` |
| [ ] | `Validate/LessThan.php` | `Zend_Validate_LessThan` | `zend/validate/lessthan.c` |
| [ ] | `Validate/NotEmpty.php` | `Zend_Validate_NotEmpty` | `zend/validate/notempty.c` |
| [ ] | `Validate/PostCode.php` | `Zend_Validate_PostCode` | `zend/validate/postcode.c` |
| [ ] | `Validate/Regex.php` | `Zend_Validate_Regex` | `zend/validate/regex.c` |
| [ ] | `Validate/Sitemap/Changefreq.php` | `Zend_Validate_Sitemap_Changefreq` | `zend/validate/sitemap/changefreq.c` |
| [ ] | `Validate/Sitemap/Lastmod.php` | `Zend_Validate_Sitemap_Lastmod` | `zend/validate/sitemap/lastmod.c` |
| [ ] | `Validate/Sitemap/Loc.php` | `Zend_Validate_Sitemap_Loc` | `zend/validate/sitemap/loc.c` |
| [ ] | `Validate/Sitemap/Priority.php` | `Zend_Validate_Sitemap_Priority` | `zend/validate/sitemap/priority.c` |
| [ ] | `Validate/StringLength.php` | `Zend_Validate_StringLength` | `zend/validate/stringlength.c` |

## View (0/69)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `View/Abstract.php` | `Zend_View_Abstract` | `zend/view/abstract.c` |
| [ ] | `View/Exception.php` | `Zend_View_Exception` | `zend/view/exception.c` |
| [ ] | `View/Helper/Abstract.php` | `Zend_View_Helper_Abstract` | `zend/view/helper/abstract.c` |
| [ ] | `View/Helper/Action.php` | `Zend_View_Helper_Action` | `zend/view/helper/action.c` |
| [ ] | `View/Helper/BaseUrl.php` | `Zend_View_Helper_BaseUrl` | `zend/view/helper/baseurl.c` |
| [ ] | `View/Helper/Currency.php` | `Zend_View_Helper_Currency` | `zend/view/helper/currency.c` |
| [ ] | `View/Helper/Cycle.php` | `Zend_View_Helper_Cycle` | `zend/view/helper/cycle.c` |
| [ ] | `View/Helper/DeclareVars.php` | `Zend_View_Helper_DeclareVars` | `zend/view/helper/declarevars.c` |
| [ ] | `View/Helper/Doctype.php` | `Zend_View_Helper_Doctype` | `zend/view/helper/doctype.c` |
| [ ] | `View/Helper/Fieldset.php` | `Zend_View_Helper_Fieldset` | `zend/view/helper/fieldset.c` |
| [ ] | `View/Helper/Form.php` | `Zend_View_Helper_Form` | `zend/view/helper/form.c` |
| [ ] | `View/Helper/FormButton.php` | `Zend_View_Helper_FormButton` | `zend/view/helper/formbutton.c` |
| [ ] | `View/Helper/FormCheckbox.php` | `Zend_View_Helper_FormCheckbox` | `zend/view/helper/formcheckbox.c` |
| [ ] | `View/Helper/FormElement.php` | `Zend_View_Helper_FormElement` | `zend/view/helper/formelement.c` |
| [ ] | `View/Helper/FormErrors.php` | `Zend_View_Helper_FormErrors` | `zend/view/helper/formerrors.c` |
| [ ] | `View/Helper/FormFile.php` | `Zend_View_Helper_FormFile` | `zend/view/helper/formfile.c` |
| [ ] | `View/Helper/FormHidden.php` | `Zend_View_Helper_FormHidden` | `zend/view/helper/formhidden.c` |
| [ ] | `View/Helper/FormImage.php` | `Zend_View_Helper_FormImage` | `zend/view/helper/formimage.c` |
| [ ] | `View/Helper/FormLabel.php` | `Zend_View_Helper_FormLabel` | `zend/view/helper/formlabel.c` |
| [ ] | `View/Helper/FormMultiCheckbox.php` | `Zend_View_Helper_FormMultiCheckbox` | `zend/view/helper/formmulticheckbox.c` |
| [ ] | `View/Helper/FormNote.php` | `Zend_View_Helper_FormNote` | `zend/view/helper/formnote.c` |
| [ ] | `View/Helper/FormPassword.php` | `Zend_View_Helper_FormPassword` | `zend/view/helper/formpassword.c` |
| [ ] | `View/Helper/FormRadio.php` | `Zend_View_Helper_FormRadio` | `zend/view/helper/formradio.c` |
| [ ] | `View/Helper/FormReset.php` | `Zend_View_Helper_FormReset` | `zend/view/helper/formreset.c` |
| [ ] | `View/Helper/FormSelect.php` | `Zend_View_Helper_FormSelect` | `zend/view/helper/formselect.c` |
| [ ] | `View/Helper/FormSubmit.php` | `Zend_View_Helper_FormSubmit` | `zend/view/helper/formsubmit.c` |
| [ ] | `View/Helper/FormText.php` | `Zend_View_Helper_FormText` | `zend/view/helper/formtext.c` |
| [ ] | `View/Helper/FormTextarea.php` | `Zend_View_Helper_FormTextarea` | `zend/view/helper/formtextarea.c` |
| [ ] | `View/Helper/Gravatar.php` | `Zend_View_Helper_Gravatar` | `zend/view/helper/gravatar.c` |
| [ ] | `View/Helper/HeadLink.php` | `Zend_View_Helper_HeadLink` | `zend/view/helper/headlink.c` |
| [ ] | `View/Helper/HeadMeta.php` | `Zend_View_Helper_HeadMeta` | `zend/view/helper/headmeta.c` |
| [ ] | `View/Helper/HeadScript.php` | `Zend_View_Helper_HeadScript` | `zend/view/helper/headscript.c` |
| [ ] | `View/Helper/HeadStyle.php` | `Zend_View_Helper_HeadStyle` | `zend/view/helper/headstyle.c` |
| [ ] | `View/Helper/HeadTitle.php` | `Zend_View_Helper_HeadTitle` | `zend/view/helper/headtitle.c` |
| [ ] | `View/Helper/HtmlElement.php` | `Zend_View_Helper_HtmlElement` | `zend/view/helper/htmlelement.c` |
| [ ] | `View/Helper/HtmlFlash.php` | `Zend_View_Helper_HtmlFlash` | `zend/view/helper/htmlflash.c` |
| [ ] | `View/Helper/HtmlList.php` | `Zend_View_Helper_HtmlList` | `zend/view/helper/htmllist.c` |
| [ ] | `View/Helper/HtmlObject.php` | `Zend_View_Helper_HtmlObject` | `zend/view/helper/htmlobject.c` |
| [ ] | `View/Helper/HtmlPage.php` | `Zend_View_Helper_HtmlPage` | `zend/view/helper/htmlpage.c` |
| [ ] | `View/Helper/HtmlQuicktime.php` | `Zend_View_Helper_HtmlQuicktime` | `zend/view/helper/htmlquicktime.c` |
| [ ] | `View/Helper/InlineScript.php` | `Zend_View_Helper_InlineScript` | `zend/view/helper/inlinescript.c` |
| [ ] | `View/Helper/Interface.php` | `Zend_View_Helper_Interface` | `zend/view/helper/interface.c` |
| [ ] | `View/Helper/Json.php` | `Zend_View_Helper_Json` | `zend/view/helper/json.c` |
| [ ] | `View/Helper/Layout.php` | `Zend_View_Helper_Layout` | `zend/view/helper/layout.c` |
| [ ] | `View/Helper/Navigation.php` | `Zend_View_Helper_Navigation` | `zend/view/helper/navigation.c` |
| [ ] | `View/Helper/Navigation/Breadcrumbs.php` | `Zend_View_Helper_Navigation_Breadcrumbs` | `zend/view/helper/navigation/breadcrumbs.c` |
| [ ] | `View/Helper/Navigation/Helper.php` | `Zend_View_Helper_Navigation_Helper` | `zend/view/helper/navigation/helper.c` |
| [ ] | `View/Helper/Navigation/HelperAbstract.php` | `Zend_View_Helper_Navigation_HelperAbstract` | `zend/view/helper/navigation/helperabstract.c` |
| [ ] | `View/Helper/Navigation/Links.php` | `Zend_View_Helper_Navigation_Links` | `zend/view/helper/navigation/links.c` |
| [ ] | `View/Helper/Navigation/Menu.php` | `Zend_View_Helper_Navigation_Menu` | `zend/view/helper/navigation/menu.c` |
| [ ] | `View/Helper/Navigation/Sitemap.php` | `Zend_View_Helper_Navigation_Sitemap` | `zend/view/helper/navigation/sitemap.c` |
| [ ] | `View/Helper/PaginationControl.php` | `Zend_View_Helper_PaginationControl` | `zend/view/helper/paginationcontrol.c` |
| [ ] | `View/Helper/Partial.php` | `Zend_View_Helper_Partial` | `zend/view/helper/partial.c` |
| [ ] | `View/Helper/Partial/Exception.php` | `Zend_View_Helper_Partial_Exception` | `zend/view/helper/partial/exception.c` |
| [ ] | `View/Helper/PartialLoop.php` | `Zend_View_Helper_PartialLoop` | `zend/view/helper/partialloop.c` |
| [ ] | `View/Helper/Placeholder.php` | `Zend_View_Helper_Placeholder` | `zend/view/helper/placeholder.c` |
| [ ] | `View/Helper/Placeholder/Container.php` | `Zend_View_Helper_Placeholder_Container` | `zend/view/helper/placeholder/container.c` |
| [ ] | `View/Helper/Placeholder/Container/Abstract.php` | `Zend_View_Helper_Placeholder_Container_Abstract` | `zend/view/helper/placeholder/container/abstract.c` |
| [ ] | `View/Helper/Placeholder/Container/Exception.php` | `Zend_View_Helper_Placeholder_Container_Exception` | `zend/view/helper/placeholder/container/exception.c` |
| [ ] | `View/Helper/Placeholder/Container/Standalone.php` | `Zend_View_Helper_Placeholder_Container_Standalone` | `zend/view/helper/placeholder/container/standalone.c` |
| [ ] | `View/Helper/Placeholder/Registry.php` | `Zend_View_Helper_Placeholder_Registry` | `zend/view/helper/placeholder/registry.c` |
| [ ] | `View/Helper/Placeholder/Registry/Exception.php` | `Zend_View_Helper_Placeholder_Registry_Exception` | `zend/view/helper/placeholder/registry/exception.c` |
| [ ] | `View/Helper/RenderToPlaceholder.php` | `Zend_View_Helper_RenderToPlaceholder` | `zend/view/helper/rendertoplaceholder.c` |
| [ ] | `View/Helper/ServerUrl.php` | `Zend_View_Helper_ServerUrl` | `zend/view/helper/serverurl.c` |
| [ ] | `View/Helper/Translate.php` | `Zend_View_Helper_Translate` | `zend/view/helper/translate.c` |
| [ ] | `View/Helper/Url.php` | `Zend_View_Helper_Url` | `zend/view/helper/url.c` |
| [ ] | `View/Helper/UserAgent.php` | `Zend_View_Helper_UserAgent` | `zend/view/helper/useragent.c` |
| [ ] | `View/Interface.php` | `Zend_View_Interface` | `zend/view/interface.c` |
| [ ] | `View/Stream.php` | `Zend_View_Stream` | `zend/view/stream.c` |

## Wildfire (0/8)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Wildfire/Channel/HttpHeaders.php` | `Zend_Wildfire_Channel_HttpHeaders` | `zend/wildfire/channel/httpheaders.c` |
| [ ] | `Wildfire/Channel/Interface.php` | `Zend_Wildfire_Channel_Interface` | `zend/wildfire/channel/interface.c` |
| [ ] | `Wildfire/Exception.php` | `Zend_Wildfire_Exception` | `zend/wildfire/exception.c` |
| [ ] | `Wildfire/Plugin/FirePhp.php` | `Zend_Wildfire_Plugin_FirePhp` | `zend/wildfire/plugin/firephp.c` |
| [ ] | `Wildfire/Plugin/FirePhp/Message.php` | `Zend_Wildfire_Plugin_FirePhp_Message` | `zend/wildfire/plugin/firephp/message.c` |
| [ ] | `Wildfire/Plugin/FirePhp/TableMessage.php` | `Zend_Wildfire_Plugin_FirePhp_TableMessage` | `zend/wildfire/plugin/firephp/tablemessage.c` |
| [ ] | `Wildfire/Plugin/Interface.php` | `Zend_Wildfire_Plugin_Interface` | `zend/wildfire/plugin/interface.c` |
| [ ] | `Wildfire/Protocol/JsonStream.php` | `Zend_Wildfire_Protocol_JsonStream` | `zend/wildfire/protocol/jsonstream.c` |

## Xml (0/2)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `Xml/Exception.php` | `Zend_Xml_Exception` | `zend/xml/exception.c` |
| [ ] | `Xml/Security.php` | `Zend_Xml_Security` | `zend/xml/security.c` |

## XmlRpc (0/36)

| Status | PHP-File (`library/Zend/...`) | ZF1 Symbol (`ZEND_MODULE_STARTUP_N`) | C-File |
| :--- | :--- | :--- | :--- |
| [ ] | `XmlRpc/Client.php` | `Zend_XmlRpc_Client` | `zend/xmlrpc/client.c` |
| [ ] | `XmlRpc/Client/Exception.php` | `Zend_XmlRpc_Client_Exception` | `zend/xmlrpc/client/exception.c` |
| [ ] | `XmlRpc/Client/FaultException.php` | `Zend_XmlRpc_Client_FaultException` | `zend/xmlrpc/client/faultexception.c` |
| [ ] | `XmlRpc/Client/HttpException.php` | `Zend_XmlRpc_Client_HttpException` | `zend/xmlrpc/client/httpexception.c` |
| [ ] | `XmlRpc/Client/IntrospectException.php` | `Zend_XmlRpc_Client_IntrospectException` | `zend/xmlrpc/client/introspectexception.c` |
| [ ] | `XmlRpc/Client/ServerIntrospection.php` | `Zend_XmlRpc_Client_ServerIntrospection` | `zend/xmlrpc/client/serverintrospection.c` |
| [ ] | `XmlRpc/Client/ServerProxy.php` | `Zend_XmlRpc_Client_ServerProxy` | `zend/xmlrpc/client/serverproxy.c` |
| [ ] | `XmlRpc/Exception.php` | `Zend_XmlRpc_Exception` | `zend/xmlrpc/exception.c` |
| [ ] | `XmlRpc/Fault.php` | `Zend_XmlRpc_Fault` | `zend/xmlrpc/fault.c` |
| [ ] | `XmlRpc/Generator/DomDocument.php` | `Zend_XmlRpc_Generator_DomDocument` | `zend/xmlrpc/generator/domdocument.c` |
| [ ] | `XmlRpc/Generator/GeneratorAbstract.php` | `Zend_XmlRpc_Generator_GeneratorAbstract` | `zend/xmlrpc/generator/generatorabstract.c` |
| [ ] | `XmlRpc/Generator/XmlWriter.php` | `Zend_XmlRpc_Generator_XmlWriter` | `zend/xmlrpc/generator/xmlwriter.c` |
| [ ] | `XmlRpc/Request.php` | `Zend_XmlRpc_Request` | `zend/xmlrpc/request.c` |
| [ ] | `XmlRpc/Request/Http.php` | `Zend_XmlRpc_Request_Http` | `zend/xmlrpc/request/http.c` |
| [ ] | `XmlRpc/Request/Stdin.php` | `Zend_XmlRpc_Request_Stdin` | `zend/xmlrpc/request/stdin.c` |
| [ ] | `XmlRpc/Response.php` | `Zend_XmlRpc_Response` | `zend/xmlrpc/response.c` |
| [ ] | `XmlRpc/Response/Http.php` | `Zend_XmlRpc_Response_Http` | `zend/xmlrpc/response/http.c` |
| [ ] | `XmlRpc/Server.php` | `Zend_XmlRpc_Server` | `zend/xmlrpc/server.c` |
| [ ] | `XmlRpc/Server/Cache.php` | `Zend_XmlRpc_Server_Cache` | `zend/xmlrpc/server/cache.c` |
| [ ] | `XmlRpc/Server/Exception.php` | `Zend_XmlRpc_Server_Exception` | `zend/xmlrpc/server/exception.c` |
| [ ] | `XmlRpc/Server/Fault.php` | `Zend_XmlRpc_Server_Fault` | `zend/xmlrpc/server/fault.c` |
| [ ] | `XmlRpc/Server/System.php` | `Zend_XmlRpc_Server_System` | `zend/xmlrpc/server/system.c` |
| [ ] | `XmlRpc/Value.php` | `Zend_XmlRpc_Value` | `zend/xmlrpc/value.c` |
| [ ] | `XmlRpc/Value/Array.php` | `Zend_XmlRpc_Value_Array` | `zend/xmlrpc/value/array.c` |
| [ ] | `XmlRpc/Value/Base64.php` | `Zend_XmlRpc_Value_Base64` | `zend/xmlrpc/value/base64.c` |
| [ ] | `XmlRpc/Value/BigInteger.php` | `Zend_XmlRpc_Value_BigInteger` | `zend/xmlrpc/value/biginteger.c` |
| [ ] | `XmlRpc/Value/Boolean.php` | `Zend_XmlRpc_Value_Boolean` | `zend/xmlrpc/value/boolean.c` |
| [ ] | `XmlRpc/Value/Collection.php` | `Zend_XmlRpc_Value_Collection` | `zend/xmlrpc/value/collection.c` |
| [ ] | `XmlRpc/Value/DateTime.php` | `Zend_XmlRpc_Value_DateTime` | `zend/xmlrpc/value/datetime.c` |
| [ ] | `XmlRpc/Value/Double.php` | `Zend_XmlRpc_Value_Double` | `zend/xmlrpc/value/double.c` |
| [ ] | `XmlRpc/Value/Exception.php` | `Zend_XmlRpc_Value_Exception` | `zend/xmlrpc/value/exception.c` |
| [ ] | `XmlRpc/Value/Integer.php` | `Zend_XmlRpc_Value_Integer` | `zend/xmlrpc/value/integer.c` |
| [ ] | `XmlRpc/Value/Nil.php` | `Zend_XmlRpc_Value_Nil` | `zend/xmlrpc/value/nil.c` |
| [ ] | `XmlRpc/Value/Scalar.php` | `Zend_XmlRpc_Value_Scalar` | `zend/xmlrpc/value/scalar.c` |
| [ ] | `XmlRpc/Value/String.php` | `Zend_XmlRpc_Value_String` | `zend/xmlrpc/value/string.c` |
| [ ] | `XmlRpc/Value/Struct.php` | `Zend_XmlRpc_Value_Struct` | `zend/xmlrpc/value/struct.c` |

