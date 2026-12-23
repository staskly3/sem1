#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main() {
    int a,b,c,d;
    char d_char;
    char znak;
    std::cin >> a >> d_char >> b;
    std::cin >> c >> d_char >> d;
    std::cin >> znak;
    switch (znak)
        {
    case '+':
        std::cout << a*d+c*b <<"/" << b*d <<'\n';
        break;
    case '-':
        std::cout << a*d-c*b <<"/" << b*d <<'\n';
        break;
    case '*':
        std::cout << a*c <<"/" << b*d <<'\n';
        break; 
    case '/':
        std::cout << a*d <<"/" << b*c <<'\n';
        break;
    default:
        break;
    } 
    return 0;
}
