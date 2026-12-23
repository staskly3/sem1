#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main(){
    int n,s=0,k=1,i=1;
    std::cin >> n;
    for (i;i<=n;i++){
        s=s+i;
        k=k*i;
    }
    std::cout << s <<" " <<k;
    return 0;

}