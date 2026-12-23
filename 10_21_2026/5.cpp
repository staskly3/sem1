#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main() {
    int a,m=0,l;
    std::cin >> a;
    while (a!=0){
        l=a%10;
        if (l>m){
            m=l;
        }
        a=(a-l)/10;
    }
    std::cout << m;
    return 0;
}
