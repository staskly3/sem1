#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main(){
    char l;
    int a,r,p;
    std::cout << "vvedite krug => o , kvadrat => k, treugolnik => t"<< '\n';
    std::cin >> l;
    if (l=='o'){
        std::cout << "vvedite radius: ";
        std::cin >> r;
        p=2*3.14*r;
        std::cout <<"P="<<p;
    }
    else if ((l=='k')){
        std::cout << "vvedite storonu: ";
        std::cin >> a;
        p=4*a;
        std::cout <<"P="<<p; 
    }
    else if ((l=='t')){
        std::cout << "vvedite storonu: ";
        std::cin >> a;
        p=3*a;
        std::cout <<"P="<<p; 
    }
    return 0;

}