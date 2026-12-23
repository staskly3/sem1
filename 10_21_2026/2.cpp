#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main(){
    int a=0,b=1,c=1,t=0,y=0,x;
    std::cin >> x;
    std::cout << 0 << " " << 1 << " "<<1<< " ";
    for (int i = 0; i < x; i++) {
        t=a+b+c;
        y=c;
        a=b;
        b=c;
        c=t;
        std::cout << c << " ";
    }
    return 0;
}//0 1 1 2 4 7 13 24
