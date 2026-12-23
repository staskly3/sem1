#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main() {
    int a,b,c;
    char dummy_char;
    std::cin >> a >>dummy_char >>b;
    a=std::toupper(a);
    switch (a){
    case 'A':
        std::cout << "Отлично" << '\n';
        break;
    case 'B':
        std::cout << "Хорошо" << '\n';
        break;
    case 'C':
        std::cout << "Удовлетворительно" << '\n';
        break; 
    case 'D':
        std::cout << "Плохо" << '\n';
        break; 
    case 'E':
        std::cout << "Неудовлетворительно" << '\n';
        break;   
    default:
        std::cout << "ты шо ты "<< '\n';
        break;
    }
    return 0;
}
