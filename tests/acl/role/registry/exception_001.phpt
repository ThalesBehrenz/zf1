--TEST--
Zend\Acl\Role\Registry\Exception: Vererbung von Zend\Acl\Exception und Catch-Hierarchie
--EXTENSIONS--
zf1
--FILE--
<?php
use Zend\Acl\Role\Registry\Exception as RegistryException;
use Zend\Acl\Exception as AclException;
use Zend\Exception as ZendException;

var_dump(class_exists('Zend\Acl\Role\Registry\Exception', false));

$e1 = new RegistryException();
var_dump($e1 instanceof RegistryException);
var_dump($e1 instanceof AclException);
var_dump($e1 instanceof ZendException);
var_dump($e1 instanceof \Exception);
var_dump($e1->getMessage());
var_dump($e1->getCode());
var_dump($e1->getPrevious());

$prev = new \RuntimeException('Duplicate role', 7);
$e2 = new RegistryException('Role error', 409, $prev);
var_dump($e2->getMessage());
var_dump($e2->getCode());
var_dump($e2->getPrevious() === $prev);

try {
    throw new RegistryException('Unknown role', 404);
} catch (AclException $caught) {
    var_dump($caught instanceof RegistryException);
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
string(10) "Role error"
int(409)
bool(true)
bool(true)
string(12) "Unknown role"
int(404)
