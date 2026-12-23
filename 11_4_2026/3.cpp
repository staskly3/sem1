#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>

float left_dir{1.0f},right_dir{2.0f};

float & ret(char a){
    if (a=='R'){
        return left_dir;  
    }
    else{return right_dir;}
}

int main (){
    char a{'R'};
    std::cout << ret(a);
    ret(a) =5.0;
    std::cout << ret(a) << ret('L');
    
}
