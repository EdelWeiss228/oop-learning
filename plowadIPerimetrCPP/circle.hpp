#include "figure.hpp"
#pragma once
#define pi 3.1415

class circle : public figure{
    public:
        circle(double _radius){
            radius = _radius;
        }
        double findArea();
        double findPerimeter();
    private:
        double radius;
};