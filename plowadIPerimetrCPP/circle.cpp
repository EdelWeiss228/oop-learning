#include "circle.hpp"

double circle::findArea() {
    return this->radius*this->radius*pi;
}

double circle :: findPerimeter(){
    return 2*pi*this->radius;
}