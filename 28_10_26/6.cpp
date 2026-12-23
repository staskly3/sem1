#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>
#include <math.h>

void chetnost(int w[], int n){
    for (int i =0; i<n;i++){
        for (int j=0;j<n;j++) {
            if(w[j]<w[j+1]){
                std::swap(w[j], w[j+1]);
            }
        }
    }
    for (int i = 0; i < n+1; i++) {
        std::cout << w[i] << " ";
    }
}

int main(){
 int n;
    std::cout << "Введите количество элементов: ";
    std::cin >> n;
    int* w = new int[n];
    std::cout << "Введите элементы массива:\n";
    for (int i = 0; i < n; i++) {
        std::cin >> w[i];
    }
    chetnost(w,n);
    delete []w;
    return 0;
}