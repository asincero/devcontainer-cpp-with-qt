#pragma once

#include <string>

namespace person {
    class Person {
    public:
        Person(const std::string& name);
        void say_hello() const;

    private:
        std::string _name;
    };
}