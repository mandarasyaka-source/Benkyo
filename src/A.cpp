#include "../include/A.hpp"

A::A() = default;
A::~A() = default;

void A::set_member_1(float value) {
    member_1_ = value;
}

void A::set_member_2(float value) {
    member_2_ = value;
}

void A::set_member_3(const std::vector<int>& value) {
    member_3_ = value;
}
