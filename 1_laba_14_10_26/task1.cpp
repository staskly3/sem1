#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main(){
    double x,y,z;
    std::cin >> x >> y;
    if ((abs(x) || abs (y))<=1)
    {
        if ((std::abs(x) + std::abs(y))==1){
            std::cout << "\nna rebre" <<"\n"; 
            return 0;
        }
    }
    
    std::cout << "ne na rebre";
    return 0;   
}