#pragma once

#include <vector>

class A {
public:
    A();
    virtual ~A();

    void set_member_1(float value);
    void set_member_2(float value);
    void set_member_3(const std::vector<int>& value);
    virtual void print_type() const = 0;

private:
    float member_1_{};
    float member_2_{};
    std::vector<int> member_3_{};
};
