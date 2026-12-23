#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main() {
    int a;
    std::cin >>a;
    while (a!=1){
        if (a%2==0){
            a=a/2;
            std::cout << a << " ";
        }
        else {
            a=3*a +1;
            std::cout << a << " ";
        }
    }
    return 0;
}   
