#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main() {
    int a,b,c;
    std::cin >> a >> b >> c;
    if ((a>=0 && a<=120) && (b ==0 || b==1) && (c>=1 && c<=7)){
        if ((a<=10 && b==0) || (a>=60) || (b==1 && c>=1 && c<=5)){
            std::cout<<"rabotaet";
        }
        else {
            std::cout << "ne";
        }
    }
    return 0;
}
