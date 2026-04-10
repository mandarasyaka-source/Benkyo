#pragma once

#include <memory>

#include "B.hpp"

class C {
public:
    C();

private:
    std::unique_ptr<B> b_;
};
