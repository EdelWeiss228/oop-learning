#include <iostream>
using namespace std;

int main(){
    int n=0, tmp1=0, tmp2=1, fact=1;
    std:: cin>>n;
    while (tmp1<=n){
        try{
            if(tmp1==tmp2){
                fact*=tmp2;
                tmp1++;
            }
            else throw tmp2;
        }
        catch(int tmp2){
          tmp2++;
        }
   }
    std:: cout<<fact;
}