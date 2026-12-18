--TEST--
Zend\Session\Validator\InterfaceValidator: Definition, Alias und Implementierung
--EXTENSIONS--
zf1
--FILE--
<?php
use Zend\Session\Validator\InterfaceValidator;

var_dump(interface_exists('Zend\Session\Validator\InterfaceValidator', false));
var_dump(interface_exists('Zend\Session\Validator\Interface', false));

class DummySessionValidator implements InterfaceValidator {
    private bool $initialized = false;

    public function setup(): void {
        $this->initialized = true;
    }

    public function validate(): bool {
        return $this->initialized;
    }
}

$validator = new DummySessionValidator();
var_dump($validator->validate());

$validator->setup();
var_dump($validator->validate());

var_dump(is_a($validator, 'Zend\Session\Validator\InterfaceValidator'));
var_dump(is_a($validator, 'Zend\Session\Validator\Interface'));

$alias = 'Zend\Session\Validator\Interface';
var_dump($validator instanceof InterfaceValidator);
var_dump($validator instanceof $alias);
?>
--EXPECT--
bool(true)
bool(true)
bool(false)
bool(true)
bool(true)
bool(true)
bool(true)
bool(true)
