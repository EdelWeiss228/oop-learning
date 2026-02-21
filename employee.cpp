#include <iostream>
using namespace std;

int main(){
    char i;
    int summ = 0;
    while(1){
        cin>>i;
        if (!((i>='0')&&(i<='9'))){
            cout<<"ЦИФРУ ВВОДИ А НЕ БУКВУ ЕБЛАН";
            return 0;
        }
        summ = summ + i-48;
        cout<<"Сумма: "<<summ<<"\n";
    }
}