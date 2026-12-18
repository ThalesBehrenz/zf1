--TEST--
Zend\Session\Validator\InterfaceValidator: Fatal Error bei fehlenden Interface-Methoden
--EXTENSIONS--
zf1
--FILE--
<?php
class BrokenSessionValidator implements \Zend\Session\Validator\InterfaceValidator {
    public function setup(): void {}
}
?>
--EXPECTF--
Fatal error: Class BrokenSessionValidator contains 1 abstract method and must therefore be declared abstract or implement the remaining methods (Zend\Session\Validator\InterfaceValidator::validate) in %s on line %d
