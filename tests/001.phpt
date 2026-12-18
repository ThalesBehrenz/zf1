--TEST--
zf1: Extension geladen und phpinfo() Ausgabe prüfen
--EXTENSIONS--
zf1
--FILE--
<?php
var_dump(extension_loaded('zf1'));
var_dump(phpversion('zf1'));

ob_start();
phpinfo(INFO_MODULES);
$info = ob_get_clean();

var_dump(str_contains($info, 'zf1'));
?>
--EXPECTF--
bool(true)
string(%d) "%s"
bool(true)
