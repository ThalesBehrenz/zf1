--TEST--
Zend\Acl\Resource\InterfaceResource: Definition, Alias
--EXTENSIONS--
zf1
--FILE--
<?php
use Zend\Acl\Resource\InterfaceResource;

var_dump(interface_exists('Zend\Acl\Resource\InterfaceResource', false));
var_dump(interface_exists('Zend\Acl\Resource\Interface', false));

class MyResource implements InterfaceResource {
    public function getResourceId(): string {
        return 'resource';
    }
}

$res = new MyResource();
var_dump($res->getResourceId());
var_dump(is_a($res, 'Zend\Acl\Resource\InterfaceResource'));
var_dump(is_a($res, 'Zend\Acl\Resource\Interface'));

$alias = 'Zend\Acl\Resource\Interface';
var_dump($res instanceof InterfaceResource);
var_dump($res instanceof $alias);
?>
--EXPECT--
bool(true)
bool(true)
string(8) "resource"
bool(true)
bool(true)
bool(true)
bool(true)
