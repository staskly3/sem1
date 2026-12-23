#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>

void show_map(int n, int x , int y){
    for (int i = 0; i < n; i++) {
        for (int k = 0; k < n; k++) {
            if ((0<=x<=3)&&(0<=y<=3)){
                if ((x-1)==k && (y-1)==i){
                    std::cout << "|*|";
                }
                else{std::cout << "|_|";}
            }
        }
    std::cout << '\n';
    }
}

int main(){
    int n=4,s=0,k=1,i=1,x=2,y=2,dx=0,dy=0;
    while (true){
        show_map(n,x,y);
        std::cout << "vvedite kuda vy hodite v vide (x y) , gde x i y => 0 ili 1 ili -1: ";
        std::cin >>dx>>dy;
        x=x+dx;
        y=y-dy;
    }
    return 0;
}
