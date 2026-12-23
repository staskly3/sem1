#include <iostream>
#include <clocale>
#include <iomanip>
#include <math.h>
#include <bitset>
#include <climits>

void printBitset(u_int32_t a)
{
    for(int i {31}; i>=0;--i)
    {
        std::cout << ((a>>i) & 1);
    }
    std::cout << std::endl;
    // std::cout << std::bitset<8>(a) << '\n';
}

void chetnost(u_int32_t a)
{
    if ((a&1)==0){std::cout <<"ch";}
}

int main()
{
    u_int a{11};
    chetnost(a);
    // printBitset(a);
}