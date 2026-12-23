#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main() {
    int a,b,c;
    std::cin >> a >> b >> c ;
    if ((a+b)<c){
        if ((a^2+b^2)==(c^2)){
            std::cout << "90";
        }
        else if ((a^2+b^2)<=(c^2)){
            std::cout << "ostry";
        }
        else if((a^2+b^2)>=(c^2)){
            std::cout << "tupoy";
        }
    }
    else {
        std::cout << "ne suschestvuet";
    }
    return 0;
}
