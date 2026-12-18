--TEST--
Zend\Exception: Vererbung, Parameter-Typen (string|int, int|string|null) und Previous-Chaining
--EXTENSIONS--
zf1
--FILE--
<?php
use Zend\Exception as ZendException;

var_dump(class_exists('Zend\Exception', false));

// 1. Standard-Konstruktor (ohne Argumente)
$e1 = new ZendException();
var_dump($e1 instanceof \Exception);
var_dump($e1 instanceof \Throwable);
var_dump($e1->getMessage());
var_dump($e1->getCode());
var_dump($e1->getPrevious());

// 2. Klassischer Aufruf mit String-Message, Int-Code und Previous-Exception
$prev = new \RuntimeException('Root cause', 99);
$e2 = new ZendException('Database error', 500, $prev);
var_dump($e2->getMessage());
var_dump($e2->getCode());
var_dump($e2->getPrevious() === $prev);

// 3. ZF1-Besonderheit: int als $msg, numeric string & null als $code
$e3 = new ZendException(404, '123');
var_dump($e3->getMessage());
var_dump($e3->getCode());

$e4 = new ZendException('Null code test', null);
var_dump($e4->getMessage());
var_dump($e4->getCode());

// 4. Werfen und Fangen
try {
    throw new ZendException('Thrown exception', 42);
} catch (ZendException $caught) {
    var_dump($caught->getMessage());
    var_dump($caught->getCode());
}
?>
--EXPECT--
bool(true)
bool(true)
bool(true)
string(0) ""
int(0)
NULL
string(14) "Database error"
int(500)
bool(true)
string(3) "404"
int(123)
string(14) "Null code test"
int(0)
string(16) "Thrown exception"
int(42)
