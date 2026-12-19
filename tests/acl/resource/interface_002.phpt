--TEST--
Zend\Acl\Resource\InterfaceResource: Fatal Error bei fehlender getResourceId() Methode
--EXTENSIONS--
zf1
--FILE--
<?php
class InvalidResource implements \Zend\Acl\Resource\InterfaceResource {
}
?>
--EXPECTF--
Fatal error: Class InvalidResource contains 1 abstract method and must therefore be declared abstract or implement the remaining methods (Zend\Acl\Resource\InterfaceResource::getResourceId) in %s on line %d
