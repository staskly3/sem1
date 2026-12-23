#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main() {
    int state{ 1 };
    char a;
    std::cin >> a;
    switch (a){
    case 1:
        std::cout << "pn" << '\n';
        break;
    case 2:
        std::cout << "vt" << '\n';
        break;
    case 3:
        std::cout << "sr" << '\n';
        break; 
    case 4:
        std::cout << "cht" << '\n';
        break; 
    case 5:
        std::cout << "pt" << '\n';
        break;   
    default:
        std::cout << "net par"<< '\n';
        break;
    }
    return 0;
}
