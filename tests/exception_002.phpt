--TEST--
Zend\Exception: TypeError bei ungültigem $previous Parameter
--EXTENSIONS--
zf1
--FILE--
<?php
new \Zend\Exception('Test', 0, new \stdClass());
?>
--EXPECTF--
Fatal error: Uncaught TypeError: Zend\Exception::__construct(): Argument #3 ($previous) must be of type ?Throwable, stdClass given in %s:%d
Stack trace:
#0 %s(%d): Zend\Exception->__construct('Test', 0, Object(stdClass))
#1 {main}
  thrown in %s on line %d
