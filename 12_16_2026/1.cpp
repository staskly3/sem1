#include <iostream>
#include <clocale>
#include <iomanip>
#include <math.h>

enum Color{Red,Green,Blue};
enum class State {Steady , Running , Sitting};
enum class Day {Monday, Tuesday, Wednesday, Thursday, Friday, Saturday, Sunday};

bool isWeekend(Day d)
{
    bool b{false};
    switch (d)
    {
    case (Day::Monday):
        return b;
    case (Day::Sunday):
        b=true;
        return b;
    default:
        break;
    }
}

int main(){
    // Color c {Red};
    // State s {State::Steady};
    Day d {Day::Sunday};
    isWeekend(d);
    return 0;

}