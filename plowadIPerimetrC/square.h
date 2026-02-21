#include "stdlib.h"

typedef double (*function)(void *);

typedef struct square{
   function* funcs;
   int side;
}square;

static double area(void* ourSquare);

static double perimeter(void* ourSquare);

square* initializateSquare(int squareSide);