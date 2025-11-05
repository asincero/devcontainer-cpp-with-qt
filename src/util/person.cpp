#include "person.h"

#include <iostream>

person::Person::Person(const std::string& name)
    : _name { name }
{
}

void
person::Person::say_hello() const
{
    std::cout << "Hello, my name is " << _name << "." << std::endl;
}