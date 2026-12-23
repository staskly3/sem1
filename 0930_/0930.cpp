#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main() {
    int b,c;
    double a;
    //! && || != < > <= >=
    using namespace std;
    cin >> a;
    if (a>0){
        cout << a<<'\n';
        // return a;
    }
    else {
        cout << 0 << '\n';
        // return 0;
    }
    std::cout << "abs" << '\n';
    if (a>=0){
        cout << a;
        // return a;    
    }
    else {
        cout << -a;
        // return -a;
    }
    double x,y;
    cin >> x >> y;
    if (x==0 && y==0){
        std::cout << "gg braza";
        return 0;
    }
    else if (x<1 && y<1){
        if (x>0 && y>0){
            std::cout << "I"<<'\n';
        }
        else if (x<0 && y>0){
            std::cout << "II"<<'\n';
        }
        else if (x<0 && y<0){
            std::cout << "III"<<'\n';
        }
        else {
            std::cout << "IV"<<'\n';
        }
    }
    

}