#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main() {
    float a,b;
    char znak;
    std::cin >> a >> b ;
    std::cin >> znak;
    switch (znak)
    {
    case '+':
        std::cout << a+b << '\n';
        break;
    case '-':
        std::cout << a-b<<'\n';
        break;
    case '*':
        std::cout << a*b << '\n';
        break; 
    case '/':
        std::cout << a/b << '\n';
        break;
    default:
        break;
    } 
    return 0;
}
