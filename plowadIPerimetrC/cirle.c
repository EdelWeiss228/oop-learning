#include "circle.h"

typedef double (*function)(void *);

static double area(void* ourCircle){
    circle* object= (circle*)ourCircle;
    return (object->radius * object->radius * pi);
}

static double perimeter(void* ourCircle){
    circle* object = (circle*)ourCircle;
    return (2*pi*object->radius);
}

static function listOfFunctions[2] = {
    area,
    perimeter
};

circle* initializateCircle(int cirleRadius){
    circle* ourCirle=(circle*)malloc(sizeof(circle));
    ourCirle->radius=cirleRadius;
    ourCirle->funcs=listOfFunctions;
    return ourCirle;
}