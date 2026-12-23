#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>
#include <math.h>
double find_x(long long x){
    double res{};
    res = ((2.0 * x + 1) / x);
    return res;
}
void check_lim(double xo,const float E,const float D){
    double a =find_x(xo-E);
    double b =find_x(xo+E);
    std::cout <<a << "  " <<xo-E << "  " << b;
    if (abs(a-b)<D){
        std::cout<<"предел";
    }
}

int main (){
    float E{0.001f},D{0.01f},exp{};
    long long x{100000};
    double xo{};
    // exp = (pow(x,2)-4)/(x-2);
    xo=find_x(x);
    // std::cout<< xo; 
    check_lim(xo,E,D);
    return 0;
}

