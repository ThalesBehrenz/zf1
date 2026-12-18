--TEST--
Zend\Auth\Adapter\InterfaceAdapter: Definition, Alias und Implementierung
--EXTENSIONS--
zf1
--FILE--
<?php
namespace Zend\Auth {
    if (!class_exists(Result::class, false)) {
        class Result {}
    }
}

namespace {
    use Zend\Auth\Adapter\InterfaceAdapter;
    use Zend\Auth\Result;

    var_dump(interface_exists('Zend\Auth\Adapter\InterfaceAdapter', false));
    var_dump(interface_exists('Zend\Auth\Adapter\Interface', false));

    class DummyAdapter implements InterfaceAdapter {
        public function authenticate(): Result {
            return new Result();
        }
    }

    $adapter = new DummyAdapter();
    var_dump($adapter->authenticate() instanceof Result);
    var_dump(is_a($adapter, 'Zend\Auth\Adapter\InterfaceAdapter'));
    var_dump(is_a($adapter, 'Zend\Auth\Adapter\Interface'));

    $alias = 'Zend\Auth\Adapter\Interface';
    var_dump($adapter instanceof InterfaceAdapter);
    var_dump($adapter instanceof $alias);
}
?>
--EXPECT--
bool(true)
bool(true)
bool(true)
bool(true)
bool(true)
bool(true)
bool(true)
