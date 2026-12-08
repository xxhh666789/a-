#pragma once
#include <string>
#include "Shape.h"

class Square : public Shape {
    double side;
public:
    Square(double s = 0) : side(s) {}

    double calcc() const override; // 周长
    double calare() const override; // 面积
    std::string gettype() const override;//类型
    std::string describe() const override;
};
