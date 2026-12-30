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

bool isbin(unsigned int x)
{
    return x > 0 && (x & (x - 1)) == 0;
}

void kbit(unsigned int x,int k)
{
    std::bitset<8> b(x);
    std::cout << b<<std::endl;
    b[k]=true;
    std::cout <<b;
}

// enum class permissions : uint8_t
// {
    // read = 1 <<0,
    // write = 1<<1,
    // execute,
    // admin
// }

int main()
{
    int n{14};
    u_int a{2};
    // printBitset(a);
    // chetnost(a);
    kbit(a,3);
    // isbin(a);
    // pow_bin(n);
}