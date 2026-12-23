#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main(){
    int d,m,y;
    std::cin >> d >> m >> y;
    int monthes[12]= {31,28,31,30,31,30,31,31,30,31,30,31};

    if (m<=12){
        if (m==2){
            if (y%4==0){
                if (d<=29){
                    std::cout<< "true";
                }
                else{std::cout<<"false";}
            }
            else{
                if (d<=28){
                    std::cout<< "true";
                }
                else{std::cout<<"false";}
            }
        }
        else{
            if (monthes[m-1]>=d){
                std::cout<<"true";
            }
            else{std::cout<<"false";}
        }
    }
    else{
        std::cout << "\nerror";
    }
    return 0;
}