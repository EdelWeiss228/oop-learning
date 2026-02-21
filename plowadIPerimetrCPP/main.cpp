// ⠛⠛⣿⣿⣿⣿⣿⡷⢶⣦⣶⣶⣤⣤⣤⣀⠀⠀⠀ 
// ⠀⠀⠀⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣷⡀⠀ 
// ⠀⠀⠀⠉⠉⠉⠙⠻⣿⣿⠿⠿⠛⠛⠛⠻⣿⣿⣇⠀ 
// ⠀⠀⢤⣀⣀⣀⠀⠀⢸⣷⡄⠀⣁⣀⣤⣴⣿⣿⣿⣆ 
// ⠀⠀⠀⠀⠹⠏⠀⠀⠀⣿⣧⠀⠹⣿⣿⣿⣿⣿⡿⣿ 
// ⠀⠀⠀⠀⠀⠀⠀⠀⠀⠛⠿⠇⢀⣼⣿⣿⠛⢯⡿⡟ 
// ⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠦⠴⢿⢿⣿⡿⠷⠀⣿⠀ 
// ⠀⠀⠀⠀⠀⠀⠀⠙⣷⣶⣶⣤⣤⣤⣤⣤⣶⣦⠃⠀ 
// ⠀⠀⠀⠀⠀⠀⠀⢐⣿⣾⣿⣿⣿⣿⣿⣿⣿⣿⠀⠀ 
// ⠀⠀⠀⠀⠀⠀⠀⠈⣿⣿⣿⣿⣿⣿⣿⣿⣿⡇⠀⠀ 
// ⠀⠀⠀⠀⠀⠀⠀⠀⠀⠙⠻⢿⣿⣿⣿⣿⠟⠁
// ⱉ҅ⱅⱐⱍⰵ ⱀⰰⱎⱏ ⰻⰶⰵ ⱄⰻ ⱀⰰ ⱀ҃ⰱⱄⱈⱏ
// ⰴⰰ ⱄ҃ⰲⱅ ⱄⱔ ⰻⰿⱔ ⱅⰲⱁⰵ
// ⰴⰰ ⱂⱃⰻⰴⰵⱅⱏ ⱌ҃ⱄⱃⰵⱄⱅⰲⰻⰵ ⱅⰲⱁⰵ
// ⰴⰰ ⰱⱁⰴⰵⱅⱏ ⰲⱁⰾⱑ ⱅⰲⱁⱑ
// ⱑⰽⱁ ⱀⰰ ⱀ҃ⰱⱄⰻ ⰻ ⱀⰰ ⰸⰵⰿⰻ
// ⱈⰾⱑⰱⱏ ⱀⰰⱎⱏ ⱀⰰⱄⱅⰰⰲⱏⱎⰰⰰⰳⱁ ⰴⱐⱀⰵ ⰴⰰⰶⰴⱏ ⱀⰰⰿⱏ ⰴⱏⱀⰵⱄⱐ
// ⰺ ⱁⱅⱏⱂⱁ[ⱛ]ⱄⱅⰻ ⱀⰰⰿⱏ ⰴⰾⱏⰳⱏⰻ ⱀⰰⱎⱔ
// ⱑⰽⱁ ⰻ ⰿⱏⰻ ⱁⱅⱏⱂⱆⱎⱅⰰⰵⰿⱏ ⰴⰾⱏⰶⱏⱀⰻⰽⱁⰿⱏ · ⱀⰰⱎⰻⰿⱏ
// ⰺ ⱀⰵ ⰲⱐⰲⰵⰴⰻ ⱀⰰⱄⱏ ⰲⱏ ⱀⰰⱂⰰⱄⱅⱐ
// ⱀⱐ ⰻⰸⰱⰰⰲⰻ ⱀⱏⰻ ⱁⱅⱏ ⱀⰵⱂⱃⰻⱑⰸⱀⰻ
// ⱑⰽⱁ ⱅⰲⱁⰵ ⰵⱄⱅⱏ ⱌ҃ⱄⱃⱄⱅⰲⰻⰵ
// ⰺ ⱄⰻⰾⰰ ⰻ ⱄⰾⰰⰲⰰ ⰲⱐ ⰲⱑⰽⱏⰻ ⰰⰿⰻⱀⱐ

#include <iostream>
#include <fstream>
#include "circle.hpp"
#include "square.hpp"
#include "myVector.hpp"
#include "string.h"
using namespace std;

myVector<figure*> readFromFile(int *size){
    ifstream fin ("vector.txt");
    if(fin.is_open()){
        string tmpString;
        fin>>(*size);
        myVector<figure*>list = myVector<figure*>(*size);
        for (int i = 0; i < (*size); i++){
            double tmp;
            fin>>tmpString>>tmp;
            if (tmpString=="Circle"){
                list[i]=new circle(tmp);
            }
            else if(tmpString=="Square"){
                list[i]=new square(tmp);
            }
        }
        return list;
    fin.close();  
    }
}

int main(){
    int size;
    myVector<figure*> list = readFromFile(&size);
    for (int i = 0; i < size; i++){
        cout << "Figure Area: " << list[i]->findArea() << endl;
        cout << "Figure Perimeter: " << list[i]->findPerimeter() << endl;
    }
    return 0;
}