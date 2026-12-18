<?php
/** @generate-class-entries */

namespace Zend\Auth\Adapter;

interface InterfaceAdapter
{
    /**
     * Performs an authentication attempt
     *
     * @throws Zend_Auth_Adapter_Exception If authentication cannot be performed
     * @return Zend_Auth_Result
     */
    public function authenticate(): \Zend\Auth\Result;
}