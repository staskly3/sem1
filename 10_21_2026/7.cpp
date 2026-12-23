#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main() {
    int summ,M;
    bool x {false};
    std::cin >> M;
    for (int i = 1; i <=M; i++) {
        summ=0;
        for (int j = 1; j<i;j++){
            if (i%j==0){
                summ+=j;
            }
        }
        if (summ==i){std::cout<<"prostoe chislo: " << i<<'\n';}
    }   
    return 0;
}   
