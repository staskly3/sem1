#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>

float total{0.0f},x{0.0f},r{0.0f};


float & add(float t,float x)
{
    r=t+x;
    return r;
}

int main(){
    std::cout << add(add(add(total,1.3),1.3),1.3);
    return 0;
}
