#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main(){
    int state{ 1 };
    char a;
    int x,y;
    // доделать через while чтобы можно было идти 
    while (true)
    {
    std::cin >> x>>y;
    if ((0>=x<=4) && (0>=y<=4)){
        if (y<=-x +2){
            a='d';
        }
        else if (y>= -x +6){
            a='f';
        }
        else if ((x==2 && y==1) || (x==1 && y==1) || (x==1 && y==2)){
            a='d';
        }
        else if ((x==3 && y==2) || (x==2 && y==3)){
            a='f';
        }
        else {
            a='p';
        }
    }
    switch (a){
    case 'd':
        std::cout << "мы в пустыне" << '\n';
        break;
    case 'p':
        std::cout << "мы в равнине" << '\n';
        break;
    case 'f':
        std::cout << "мы в лесу" << '\n';
        break;  
    
    }
    
        return 0;
    }

}
