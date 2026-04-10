#include "../include/C.hpp"

#include <memory>

C::C()
    : b_(std::make_unique<B>()) {
}
