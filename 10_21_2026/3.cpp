#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>

int main(){
    int a=0,n=5,t=0;
    for (int i = 1; i < n+1; i++) {
        for (int k = 1; k < n+1; k++) {
            std::cout << i*k << " ";
        }
        std::cout <<'\n';
    }
    return 0;
    }
    // 1 2 3
    // 2 4 6
    // 3 6 9