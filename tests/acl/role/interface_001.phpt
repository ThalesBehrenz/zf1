--TEST--
Zend\Acl\Role\InterfaceRole: Definition, Alias
--EXTENSIONS--
zf1
--FILE--
<?php
use Zend\Acl\Role\InterfaceRole;

var_dump(interface_exists('Zend\Acl\Role\InterfaceRole', false));
var_dump(interface_exists('Zend\Acl\Role\Interface', false));

class MyRole implements InterfaceRole {
    public function getRoleId(): string {
        return 'editor';
    }
}

$role = new MyRole();
var_dump($role->getRoleId());
var_dump(is_a($role, 'Zend\Acl\Role\InterfaceRole'));
var_dump(is_a($role, 'Zend\Acl\Role\Interface'));

$alias = 'Zend\Acl\Role\Interface';
var_dump($role instanceof InterfaceRole);
var_dump($role instanceof $alias);
?>
--EXPECT--
bool(true)
bool(true)
string(6) "editor"
bool(true)
bool(true)
bool(true)
bool(true)
