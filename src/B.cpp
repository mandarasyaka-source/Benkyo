#include "../include/B.hpp"

#include <iostream>

B::B() = default;
B::~B() = default;

void B::print_type() const {
    std::cout << "I am B" << std::endl;
}
