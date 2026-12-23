#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main(){
    int price;
    int Ti;
    char Ty;
    int M_tarif=20,C_tarif=50,T_tarif=100;
    std::cout<< "vvedite kov-vo chasov i tip auto(M-motocikl,C-mashina,T-gruzovik): ";
    std::cin >>Ti >> Ty;
    switch (Ty)
    {
    case 'M':
        price=M_tarif*Ti;
        break;
    case 'C':
        price=C_tarif*Ti;
        break;
    case 'T':
        price=T_tarif*Ti;
        break;
    default:
        break;
    }
    if (Ti>5){
        std::cout <<0000 <<price*1.15<<0000;
    }
    else{std::cout << price;}
    return 0;
}