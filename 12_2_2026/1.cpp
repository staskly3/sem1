#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>

void plimdrom(char cstr[],int size)
{
    int l{0};
    int t{1};
    int r{size-1};
    // std::cout << cstr << " "<<r << " " << cstr[r];
    // char ll[size];
    // char rr[size];
    // ll[0]=cstr[l];
    // rr[0]=cstr[r];
    while (l<r)
    {
        if (std::tolower(cstr[l])==std::tolower(cstr[r]))
        {std::cout << cstr[l]<<std::endl;
        l+=1;
        r-=1;}
        else{
            // std::cout << "not a palindrom";
            break;}
    }
    std::cout << "palindrom";
}
void counter(char cstr[],int size)
{
    int t{0};
    for (int i{0} ; i< size ; i++)
    {
        // std::cout << cstr[i];
        if (cstr[i]==' ' && cstr[i-1]!=' ' && cstr[i+1]!=' ')
        {
            t++;
        }
    }
    std::cout << t+1<<std::endl;
}
void show(char cstr[],int  &size)
{
    for (int i{0}; i<size;i++)
    {
        std::cout << cstr[i];
    }
}
void remove(char cstr[],int & size)
{
    int t{0};
    for(int i{0}; i < size; i++)
    {
        if (cstr[i]==' ')
        {
            t++;
            if (t>1)
            {
                for(int j{i} ; j<size-1; j++)
                {
                    cstr[j] = cstr[j+1];}
                size--;
                i--;
            }
            t=0;
        }
        else{t=0;}
    }
    show(cstr,size);
}
void m(char cstr[],int size)
{
    int t{0};
    for(int i{0} ; i< size; i++){
        if (cstr[i]!=' '){
            for(int j{i}; j <size ; j++)
            {
                if (cstr[i]!=' '){t++;}
                else{t=0;
                    break;}
            }
        }
    }
}

int main()
{
    int SIZE{11};
    char c_str[SIZE];
    // std::cin >> c_str;
    c_str[11]='\0';
    // plimdrom(c_str,SIZE);
    std::cin.getline(c_str,SIZE);
    std::cout << c_str<<std::endl;
    // counter(c_str,SIZE);
    remove(c_str,SIZE);
    // std::cout << std::isalpha(c_str[0]);
    // for (int i{0} ; i< SIZE ; i++)
    // {
        // if (c_str[i]=='\0'){break;}
        // else if (std::isalpha(c_str[i]) == 0){std::cout << 1<<std::endl;}
        // else{std::cout << 2 << std::endl;}
    // }
    return 0;
}