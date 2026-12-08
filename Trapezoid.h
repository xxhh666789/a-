#pragma once
#include <string>
#include "Shape.h"

class Trapezoid : public Shape {
    double top, bottom, height;        // 上底、下底、高
public:
    Trapezoid(double t = 0, double b = 0, double h = 0)
        : top(t), bottom(b), height(h) {
    }

    double calcc()          const override;   // 周长
    double calare()        const override;   // 面积
    std::string gettype()  const override;
    std::string describe() const override;
};

