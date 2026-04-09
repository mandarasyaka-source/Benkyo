#include "../include/C.hpp"
#include "../include/B.hpp"

#include <memory>

C::C()
    : a_(std::make_unique<B>()) {
}
