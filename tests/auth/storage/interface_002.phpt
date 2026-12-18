--TEST--
Zend\Auth\Storage\InterfaceStorage: Fatal Error bei fehlenden Interface-Methoden
--EXTENSIONS--
zf1
--FILE--
<?php
class BrokenStorage implements \Zend\Auth\Storage\InterfaceStorage {
    public function isEmpty(): bool {
        return true;
    }
}
?>
--EXPECTF--
Fatal error: Class BrokenStorage contains 3 abstract methods and must therefore be declared abstract or implement the remaining methods (Zend\Auth\Storage\InterfaceStorage::read, Zend\Auth\Storage\InterfaceStorage::write, Zend\Auth\Storage\InterfaceStorage::clear) in %s on line %d
