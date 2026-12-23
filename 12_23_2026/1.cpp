#include <iostream>
#include <clocale>
#include <iomanip>
#include <math.h>

enum class Seasons{Winter,Spring,Summer,Autumn};



int main(){
    int x{0};
    srand(time(NULL));
    std::bitset<8> b1;
    std::bitset<8> b2{0b0000'0001};
    std::bitset<8> b3("00000001");
    b2[2] = true;
    /*
    .set()устанавливает все на 1
    .set(k) - ставит 1 на k бит
    .reset() - обратная set
    .flip() - инвертирует все биты
    .flip(k) - инверт до k
    .test(k)
    .count() - vernet kolvo 1
    .size()
    .all() - true esli vse 1
    .none() - true esli vse 0
    */
}
