#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>

int chetnost(int a){
    if (a%2==0){
        return 1;
    }
    else{return 0;}
}

int main(){
    int a,b;
    std::cin >> a ;
    b=chetnost(a);
    std::cout <<b;
    return b;
}