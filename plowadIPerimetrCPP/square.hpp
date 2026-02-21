#include "figure.hpp"
#pragma once

class square: public figure{
    public:
        square(double _side) {
            side=_side; 
        }
        double findArea();
        double findPerimeter();
    private:
        double side;
};