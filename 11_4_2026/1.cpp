#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


void foo(const int a){std::cout <<a;}

void foo(float & a){
    a+=a;
    std::cout <<a;}

void foo(const char a){std::cout <<a;}

void foo(const std::string a){std::cout <<a;}

int main(){
    int a {123};    
    float b{12.3f};
    char c{'a'};
    std::string d{"asdf"};
    foo(d);
    return 0;
}

