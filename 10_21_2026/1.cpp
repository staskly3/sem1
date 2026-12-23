#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main(){
    int price;
    int o=0;
    std::cin >> price;
    for (int i = 0; i < 8; i++) {
        o=price%(10);
        price=(price-o)/10;
        std::cout << o;
    }
    return 0;
}//1234