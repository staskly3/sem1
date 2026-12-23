#include <iostream>
#include <clocale>
#include <iomanip>
#define main mmain
int plus(int a, int b){
    return (a+b);
}

int main(){
    int a,b,c;
    std::cin >> a >> b;
    c=plus(a,b);
    std::cout <<c;
    return 0;
}
