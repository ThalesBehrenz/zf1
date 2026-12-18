--TEST--
Zend\Application\Resource\Exception: Vererbung von Zend\Application\Exception und Catch-Hierarchie
--EXTENSIONS--
zf1
--FILE--
<?php
use Zend\Application\Resource\Exception as ResourceException;
use Zend\Application\Exception as ApplicationException;
use Zend\Exception as ZendException;

var_dump(class_exists('Zend\Application\Resource\Exception', false));

$e1 = new ResourceException();
var_dump($e1 instanceof ResourceException);
var_dump($e1 instanceof ApplicationException);
var_dump($e1 instanceof ZendException);
var_dump($e1 instanceof \Exception);
var_dump($e1->getMessage());
var_dump($e1->getCode());
var_dump($e1->getPrevious());

$prev = new \RuntimeException('Missing option', 5);
$e2 = new ResourceException('Resource fail', 500, $prev);
var_dump($e2->getMessage());
var_dump($e2->getCode());
var_dump($e2->getPrevious() === $prev);

try {
    throw new ResourceException('Init error', 503);
} catch (ApplicationException $caught) {
    var_dump($caught instanceof ResourceException);
    var_dump($caught->getMessage());
    var_dump($caught->getCode());
}
?>
--EXPECT--
bool(true)
bool(true)
bool(true)
bool(true)
bool(true)
string(0) ""
int(0)
NULL
string(13) "Resource fail"
int(500)
bool(true)
bool(true)
string(10) "Init error"
int(503)
