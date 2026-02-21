#include "square.hpp"

double square::findArea() {
    return this->side*this->side;
}

double square :: findPerimeter(){
    return 4*this->side;
}