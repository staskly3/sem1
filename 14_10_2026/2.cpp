#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main(){
    int a,b;
    std::cin >> a >> b;
    for (b;b>=a;b--){
        if (b%2==0){
            std::cout<<b<<" ";
        }
    }
    return 0;

}