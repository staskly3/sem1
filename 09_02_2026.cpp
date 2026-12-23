#include <iostream>// ПОТОКИ ВВОДА И ВЫВОДЫ 
// #include <io>
int a {20};
std::string name ="asdf",sex="M",mail="s@gmail.com";
    /*
    \n 
    \t-табуляция
    \v-вертикальная табуляция
    \\
    \'
    \"
    \?
    \xdd - символ код которого есть в 16 системе счисления вместо dd
    std::setw(10) - для каждого текста просто вот << << << << по правому краю выравнивает
    */

int main() { // int тип возвращаемого значения
    using namespace std;
    int age, year;
    float fl;
    char ch;
    unsigned char x {100};
    long long y {100'000'000'000};
    age = 100;
    
    for (int i =0 ; i<=name.length()-1;i++){
        std::cout << name[i] << endl;
    }

    cout << "Имя\tФамилия\tПол\tПочта" <<"\n";
    cout << "Клыбик\tСтанислав\tМужской\tmehmat@gmail.com" <<"\n";
    cout << 123 << endl;
    cin >> age >>fl >>ch;
    cout<< "AGE : "<< age << "\tFLOAT : " << fl <<"\tCHAR : " <<ch<<endl;
    // cout << "YEAR : "<< year << endl;
    // cout << "a : " << a << endl;
    std::cout << sizeof(age) << "\n";
    std::cout << std::numeric_limits<unsigned int>::min()<<"\n"
    return 0;
}