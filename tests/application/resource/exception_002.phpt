--TEST--
Zend\Application\Resource\Exception: TypeError bei ungültigem $previous Parameter
--EXTENSIONS--
zf1
--FILE--
<?php
new \Zend\Application\Resource\Exception('Test', 500, new \stdClass());
?>
--EXPECTF--
Fatal error: Uncaught TypeError: Zend\Exception::__construct(): Argument #3 ($previous) must be of type ?Throwable, stdClass given in %s:%d
Stack trace:
#0 %s(%d): Zend\Exception->__construct('Test', 500, Object(stdClass))
#1 {main}
  thrown in %s on line %d
