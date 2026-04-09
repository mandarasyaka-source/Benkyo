#include "../include/C.hpp"

#include <memory>

C::C()
    : a_(std::make_unique<A>()) {
}
