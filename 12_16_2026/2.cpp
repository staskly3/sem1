#include <iostream>
#include <clocale>
#include <iomanip>
#include <math.h>

enum class Way{Up,Down,Left,Right};

void change(int & x,int & y,Way w)
{
    switch (w){
    case (Way::Down):
        y-=1;
        break;
    case (Way::Up):
        y+=1;
        break;
    case (Way::Left):
        x-=1;
        break;
    case (Way::Right):
        x+=1;
        break;}
 
}

int main(){
    int x{0};
    int y{0};
    Way w {Way::Up};
    change(x,y,w);
    std::cout << "X: "<< x << " " << "Y: " << y << std::endl;
    return 0;
}