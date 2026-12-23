#include <iostream>
#include <clocale>
#include <iomanip>
#include <math.h>

enum class Seasons{Winter,Spring,Summer,Autumn};



int main(){
    int x{0};
    // std::cin >> x;
    std::cout << static_cast<int>(Seasons::Autumn);
    return 0;
}
