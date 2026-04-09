#pragma once

#include <memory>

#include "A.hpp"

class C {
public:
    C();

private:
    std::unique_ptr<A> a_;
};
