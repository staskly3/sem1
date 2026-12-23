#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main(){
    char A,B;
    int a,b;

    for (int j={1}; j<9; j++){
        for (int i={1}; i<9;i++){
            if ((i+j)%2==1){
                std::cout<<"#|";
            }
            else{std::cout<<"_|";}
        }
        std::cout<<'\n';
    }
    std::cin >>A>> a;
    std::cin >>B>>b;
    if ((((A-'0'-16+a)%2==0) && ((B-'0'-16+b)%2==0)) || (((A-'0'-16+a)%2==1) && ((B-'0'-16+b)%2==1))){
        std::cout<<"odinakovy";
    }
    else{std::cout<<"ne_odinakovy";}
    // std::cout<<A-'0'-16<<" "<<a<<'\n';
    // std::cout<<B-'0'-16<<" "<<b;
    return 0;

}