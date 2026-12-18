--TEST--
Zend\Filter\InterfaceFilter: Fatal Error bei fehlender filter() Methode
--EXTENSIONS--
zf1
--FILE--
<?php
class BrokenFilter implements \Zend\Filter\InterfaceFilter {
}
?>
--EXPECTF--
Fatal error: Class BrokenFilter contains 1 abstract method and must therefore be declared abstract or implement the remaining methods (Zend\Filter\InterfaceFilter::filter) in %s on line %d
