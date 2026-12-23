#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


int main() {
    int a,b;
    bool x {false};
    std::cin >> a >> b ;
    for (int i = a; i <=b; i++) {
        std::cout <<i<<" chislo"<<"\n";
        x=false;
        for (int k=1 ; k<i;k++){
            if ((i%k==0) && (k!=1)){
                std::cout <<k<<" "<< "sostavnoe" <<"\n";
                x=true;
                break;
            }
        }
        if (x==false){std::cout <<"prostoe"<<"\n";}
        std::cout << "\n";

    }    
    return 0;
}
