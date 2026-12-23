#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>
#include <cstring>
void word_n_counter()
{
    int counter{0};
    int m{3};
    bool b{false};
    int n{0};
    const int size{100};
    char c_str[size];
    std::cin.getline(c_str,size);
    std::size_t q = std::strlen(c_str);
    c_str[q]='\0';
    // std::cout << q<<std::endl;
    for(int i{0};i<q ; i++)
    {
        if ((c_str[i]!=' '))
        {
            n+=1;
        }
        else if (c_str[i]==' ')
        {
            if (n==m){counter+=1;}
            n=0;
        }
    }
    std::cout << counter+1;
}
void compare_2()
{
    int size {20};
    char str1[size];
    char str2[size];
    int m{0};
    std::cin.getline(str1,size);
    std::cin.getline(str2,size);
    std::size_t q1 = std::strlen(str1);
    std::size_t q2 = std::strlen(str2);
    m=std::min(q1,q2);
    for(int i{0};i< m ; i++)
    {
        if (str1[i]==str2[i]){std::cout << str1[i] << " = "<<str2[i] <<std::endl;}
        else if (str1[i]<str2[i]){std::cout << str1[i] << " < "<<str2[i] <<std::endl;}
        else if (str1[i]>str2[i]){std::cout <<  str1[i] << " > "<<str2[i] <<std::endl;}
    }
}

void sort_str()
{
    int size {20};
    char str1[size];
    char str2[size];
    char str3[size];
    int m{0};
    std::cin.getline(str1,size);
    std::cin.getline(str2,size);
    std::cin.getline(str3,size);
    std::size_t q1 = std::strlen(str1);
    std::size_t q2 = std::strlen(str2);
    std::size_t q3 = std::strlen(str3);
    // m=std::min(q1,q2,q3);
    // std::strncmp(str1, str2, 5);
    // for (int i{0} ; i < m ; i++)
    // {
    // }
}

#include <iostream>
#include <cstring>

void incl()
{
    const int size {20};
    char str1[size];
    char str2[size];
    int n{0};
    std::cin.getline(str1, size);
    std::cin.getline(str2, size);
    
    std::size_t q1 = std::strlen(str1);
    std::size_t q2 = std::strlen(str2);
    bool b {false};
    for (int i {0}; i <= q2 - q1; ++i)
    {
        // std::cout << i;
        if (str2[i] == str1[n]){
            for(int j{i} ; j < j+q1 < q2 ; j++){
                std::cout << str2[j];
                // if (str2[j]!=str1[n]){b=true;break;}
            }
            // if (b==false){std::cout << "y";};
        }
    }
}

void task6() 
{
    const int size {20};
    char str1[size];
    int n{0};
    std::cin.getline(str1, size);
    std::size_t q1 = std::strlen(str1);
    bool b{true};
    for(int i{0} ; i < q1 ; i++)
    {
        for(int j{0} ; j < q1;j++)
        {
            if((str1[i]==str1[j])&&(i!=j)){b=false;break;}
        }
        if (b==true){n+=1;}
        else if (b==false){b=true;}
    }
    std::cout << n;
    // for(int i{0}; i < q1;i++)
    // {
        // if (str1[i])
        // dop[t]=str1[i];
    // }
}
void rle()
{
    const int size {20};
    char str1[size];
    char str2[size];
    int n{0};
    int index{0};
    std::cin.getline(str1, size);
    std::size_t q1 = std::strlen(str1);
    for(int i{0} ; i < q1 ; i++)
    {
        for(int j{i+1}; j < q1; j++)
        {
            if(str1[i]==str2[j]){n+=1;}
            else{;}
        }
    }
}
void get2()
{
    const int size{100}; // Берем буфер с запасом
    char c_str[size];

    int kolvo_while{3};
    int m{0};

    while (m < kolvo_while)
    {
        std::cin.getline(c_str, size);
        
        std::size_t q = std::strlen(c_str);
        std::cout << c_str << '\n';
        std::cout << q << "\n\n";
        m += 1;
    }
}
int main()
{
    task6();
    // incl();
    // std::cin.getline(c_str1,SIZE);
    // std::cout << c_str1<<std::endl;
    // word_n_counter();
    // compare_2();
    return 0;
}