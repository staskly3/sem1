#include <iostream>
#include <clocale>
#include <iomanip>
#include <math.h>
void algebr_forma(int a, int b){
    std::cout<<a<<"+"<<"i*"<<b;
}

void trig_form(int a,int b){
    float r,cs,sn;
    r = std::pow((std::pow(a,2)+std::pow(b,2)),0.5);
    cs = a/(std::pow(pow(a,2)+pow(b,2),0.5));
    sn = b/(std::pow(pow(a,2)+pow(b,2),0.5));
    std::cout <<r<<"("<<cs<<" + i "<< "* " <<sn<<")";
}

int main(){
    int a,b,alg,trig;
    char r;
    std::cin >> a >> b;
    std::cout << "vvedite a or t: "<<'\n';
    std::cin >> r;
    if (r=='a'){
        algebr_forma(a,b);
    }
    else if(r=='t'){
        trig_form(a,b);
    }
    return 0;
}
