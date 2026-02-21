#include "stdlib.h"
#define pi 3.1415

typedef double (*function)(void *);

typedef struct circle{
   function* funcs;
   int radius;
} circle;

static double area(void* ourCircle);

static double perimeter(void* ourCircle);

circle* initializateCircle(int cirleRadius);