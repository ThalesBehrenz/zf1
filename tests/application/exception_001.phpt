--TEST--
Zend\Application\Exception: Vererbung von Zend\Exception, Konstruktor und Catch-Hierarchie
--EXTENSIONS--
zf1
--FILE--
<?php
use Zend\Application\Exception as ApplicationException;
use Zend\Exception as ZendException;

var_dump(class_exists('Zend\Application\Exception', false));

$e1 = new ApplicationException();
var_dump($e1 instanceof ApplicationException);
var_dump($e1 instanceof ZendException);
var_dump($e1 instanceof \Exception);
var_dump($e1->getMessage());
var_dump($e1->getCode());
var_dump($e1->getPrevious());

$prev = new \RuntimeException('Config error', 12);
$e2 = new ApplicationException('Bootstrap failed', 500, $prev);
var_dump($e2->getMessage());
var_dump($e2->getCode());
var_dump($e2->getPrevious() === $prev);

try {
    throw new ApplicationException('Invalid environment', 400);
} catch (ZendException $caught) {
    var_dump($caught instanceof ApplicationException);
    var_dump($caught->getMessage());
    var_dump($caught->getCode());
}
?>
--EXPECT--
bool(true)
bool(true)
bool(true)
bool(true)
string(0) ""
int(0)
NULL
string(16) "Bootstrap failed"
int(500)
bool(true)
bool(true)
string(19) "Invalid environment"
int(400)
