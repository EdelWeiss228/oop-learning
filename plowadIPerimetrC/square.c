#include "square.h"

typedef double (*function)(void *);

static double area(void* ourSquare){
    square* object = (square*)ourSquare;
    return object->side * object->side;
}

static double perimeter(void* ourSquare){
    square* object = (square*)ourSquare;
    return 4*object->side;
}

static function listOfFunctions[2]= {
    area,
    perimeter
};

square* initializateSquare(int squareSide){
    square* ourSquare = (square*)malloc(sizeof(square));
    ourSquare->side = squareSide;
    ourSquare->funcs = listOfFunctions;
    return ourSquare;
}