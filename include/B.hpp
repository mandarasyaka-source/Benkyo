#pragma once

#include "A.hpp"

class B : public A {
public:
    B();
    ~B() override;
    void print_type() const override;
};
