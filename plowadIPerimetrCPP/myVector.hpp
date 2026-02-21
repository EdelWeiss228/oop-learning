#include <iostream>
using namespace std;

template <typename type>
class myVector{
private:
    int length;
    type* array;
    
public:
    myVector(int size){
        array = new type[size];
        length = size;
    }
    type& operator[](int index){
        if(index<length){
            return array [index];
        }
        else{
            __throw_out_of_range;
        }
    }
    ~myVector(){
        if(array){
            delete[] array;
        }
    }
};
