<?php
/** @generate-class-entries */

namespace Zend\Filter;

interface InterfaceFilter
{
    /**
     * Returns the result of filtering $value
     *
     * @param  mixed $value
     * @throws Zend_Filter_Exception If filtering $value is impossible
     * @return mixed
     */
    public function filter(mixed $value): mixed;
}