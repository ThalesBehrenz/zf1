--TEST--
Zend\Acl\Exception: Vererbung von Zend\Exception, Konstruktor und Catch-Hierarchie
--EXTENSIONS--
zf1
--FILE--
<?php
use Zend\Acl\Exception as AclException;
use Zend\Exception as ZendException;

var_dump(class_exists('Zend\Acl\Exception', false));

// 1. Vererbungshierarchie prüfen
$e1 = new AclException();
var_dump($e1 instanceof AclException);
var_dump($e1 instanceof ZendException);
var_dump($e1 instanceof \Exception);
var_dump($e1 instanceof \Throwable);
var_dump($e1->getMessage());
var_dump($e1->getCode());
var_dump($e1->getPrevious());

// 2. Geerbten Konstruktor mit Message, Code und Previous-Exception testen
$prev = new \LogicException('Invalid role', 10);
$e2 = new AclException('Access denied', 403, $prev);
var_dump($e2->getMessage());
var_dump($e2->getCode());
var_dump($e2->getPrevious() === $prev);

// 3. Fangen über Eltern-Exception (Zend\Exception) prüfen
try {
    throw new AclException('Resource not found', 404);
} catch (ZendException $caught) {
    var_dump($caught instanceof AclException);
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
string(13) "Access denied"
int(403)
bool(true)
bool(true)
string(18) "Resource not found"
int(404)
