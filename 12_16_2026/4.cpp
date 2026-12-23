#include <iostream>
#include <clocale>
#include <iomanip>
#include <math.h>

enum class Turniket{Locked,Unlocked};
enum class activities{Coin,Push};
char history[100];

void check(int &x,Turniket t,activities a)
{
    switch (t)
    {
    case Turniket::Locked:
        switch (a)
        {
        case activities::Coin:
            history[x]='U';
            x++;
            break;
        
        case activities::Push:
            history[x]='L';
            x++;
            break;
        }
    }
    
    switch (t)
    {
    case Turniket::Unlocked:
        switch (a)
        {
        case activities::Coin:
            history[x]='U';
            x++;
            break;
        
        case activities::Push:
            history[x]='L';
            x++;
            break;
        }
    }
}

int main(){
    int x{0};
    Turniket t1 {Turniket::Unlocked};
    activities a1{activities::Coin};
    check(x,t1,a1);

    Turniket t2 {Turniket::Unlocked};
    activities a2{activities::Push};
    check(x,t2,a2);

    Turniket t3 {Turniket::Locked};
    activities a3{activities::Coin};
    check(x,t3,a3);

    Turniket t4 {Turniket::Locked};
    activities a4{activities::Push};
    check(x,t4,a4);
    for(int i{0};i<x;i++){std::cout << history[i]<<std::endl;}
    return 0;
}
