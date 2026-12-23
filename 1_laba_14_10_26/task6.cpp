#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>

using namespace std;

int main() {
    double a, b, c;
    cout << "vvedite (a, b, c): ";
    cin >> a >> b >> c;
    if (a+b<= c || a+c<=b || b+c<=a) {
        cout << "net takkogo." << endl;
        return 0;
    }

    if (a==b && b==c){
        cout << "ravnostoronny" << endl;
    } 
    else if (a==b || b==c || a==c){
        cout << "ravnobedrenny" << endl;
    } 
    else{
        cout << "raznostoronny" << endl;
    }
    return 0;
}
