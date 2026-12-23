#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main(){
    int a=20;
    int x=0,i=0;
    while (true){
        if (x==20){
            break;
        }
        x+=1;
        std::cout<<x<<" ";
    }
    std::cout<<'\n';
    for (i=1;i<21;i++){
        std::cout << i<<" ";
    }
    return 0;

}