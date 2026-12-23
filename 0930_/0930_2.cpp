#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main() {
    int a;
    std::cin >> a;
    if (a%2!=0){
        std::cout << "nechet"<<'\n';
    }
    else {
        std::cout << "chet"<<'\n';
    }
    if (a%4==0 && a%100==0 && a%400==0){
        std::cout <<"true"<<'\n';
    }
    else {
        std::cout << "false"<<'\n';
    }
}