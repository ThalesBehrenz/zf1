--TEST--
Zend\Filter\InterfaceFilter: Definition, Alias
--EXTENSIONS--
zf1
--FILE--
<?php
use Zend\Filter\InterfaceFilter;

var_dump(interface_exists('Zend\Filter\InterfaceFilter', false));
var_dump(interface_exists('Zend\Filter\Interface', false));

class TrimFilter implements InterfaceFilter {
    public function filter(mixed $value): mixed {
        return is_string($value) ? trim($value) : $value;
    }
}

$filter = new TrimFilter();
var_dump($filter->filter('  hallo  '));
var_dump(is_a($filter, 'Zend\Filter\InterfaceFilter'));
var_dump(is_a($filter, 'Zend\Filter\Interface'));

$alias = 'Zend\Filter\Interface';
var_dump($filter instanceof InterfaceFilter);
var_dump($filter instanceof $alias);
?>
--EXPECT--
bool(true)
bool(true)
string(5) "hallo"
bool(true)
bool(true)
bool(true)
bool(true)
