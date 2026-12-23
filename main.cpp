#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main() {
    int b,c;
    double a;
    bool x {true};
    bool y {false};
    //! && || != < > <= >=
    using namespace std;
    cin >> a;
    if (a>0){
        return a;
    }
    else {
        return 0;
    }
    if (0<=a && a<=12){
        std::cout << "ребенок"<<'\n';
    }
    else if (a<=17) {
        std::cout <<"подросток" << '\n';
    }
    else if (a<=64){
        std::cout <<"взрослый" <<'\n';
    }
    else if (a<115) {
        std::cout <<"pozhiloy"<<'\n';
    }
    else {
        std::cout << "дай мне шанс"<<'\n';
    } 
    // cout <<static_cast<double>(a+b+c)/3; 5
std::cout << std::boolalpha << "x = " << x << ": y = " << y << ": x && y " << (x && y) << ": x || y " << (x || y) << ": x != y " << (x != y) << '\n';
    // a=a+b;
    // b=a-b;
    // a=(a-b);
    // cout << a <<b;
    // int minimum =min(a,b,c);    
    // cout << minimum;
    return 0;
}
