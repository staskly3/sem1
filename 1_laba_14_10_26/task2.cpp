#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main(){
    int x;
    std::cin >>x;
    if (x%3==0 && x%5==0 && x%10!=0){
        std::cout << "\ntrue";
        return 0;
    }
    std::cout << "\nfalse";
    return 0;   
}