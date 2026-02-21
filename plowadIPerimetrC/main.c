#include "stdio.h"
#include "stdlib.h"
#include "circle.h"
#include "square.h"

typedef double (*function)(void *);

int main(){
    void** figures [10];
    for (size_t i = 0; i < 10; i++){
        if (!((i+1)%5)){
            square * ourSquare =initializateSquare(3);
            figures[i]=(void**)ourSquare;
        }
        else{
            circle *ourCircle = initializateCircle(5);
            figures[i] = (void**)ourCircle;
        }
    }
    for (int i = 0; i < 10; i++){
        void * object = figures[i];
        function tmp1 = ((function*)*figures[i])[0];
        function tmp2 = ((function*)*figures[i])[1];
        printf ("%d: Area = %lf, Perimeter = %lf\n", i, (tmp1)(figures[i]), (tmp2)(figures[i]));
    }
    
    return 0;
}