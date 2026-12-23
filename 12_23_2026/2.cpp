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

void pow_bin(int n)
{
    std::bitset<32> b;
    b.set(n);
    unsigned long result = b.to_ulong();
    std::cout << result;
}

int main()
{
    int n{14};
    u_int a{11};
    // printBitset(a);
    // chetnost(a);
    pow_bin(n);
}