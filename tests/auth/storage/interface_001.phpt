--TEST--
Zend\Auth\Storage\InterfaceStorage: Definition, Alias
--EXTENSIONS--
zf1
--FILE--
<?php
use Zend\Auth\Storage\InterfaceStorage;

var_dump(interface_exists('Zend\Auth\Storage\InterfaceStorage', false));
var_dump(interface_exists('Zend\Auth\Storage\Interface', false));

class MemoryStorage implements InterfaceStorage {
    private mixed $data = null;

    public function isEmpty(): bool {
        return $this->data === null;
    }

    public function read(): mixed {
        return $this->data;
    }

    public function write(mixed $contents): void {
        $this->data = $contents;
    }

    public function clear(): void {
        $this->data = null;
    }
}

$storage = new MemoryStorage();
var_dump($storage->isEmpty());

$storage->write(['user' => 'max']);
var_dump($storage->isEmpty());
var_dump($storage->read());

$storage->clear();
var_dump($storage->isEmpty());

$alias = 'Zend\Auth\Storage\Interface';
var_dump($storage instanceof InterfaceStorage);
var_dump($storage instanceof $alias);
?>
--EXPECT--
bool(true)
bool(true)
bool(true)
bool(false)
array(1) {
  ["user"]=>
  string(3) "max"
}
bool(true)
bool(true)
bool(true)
