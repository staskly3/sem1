#include <iostream>
#include <clocale>
#include <iomanip>
#include <math.h>

enum class Seasons{Winter,Spring,Summer,Autumn};

void show(int h, int w, int matr[])
{
  for(int i{0};i<3;i++)
    {
        for(int j{0};j<3;j++)
        {
            std::cout << matr[i * w + j] << " ";
        }
        std::cout << std::endl;
    }
}

void fill(int h, int w, int matr[])
{
    for(int i{0};i<3;i++)
    {
        for(int j{0};j<3;j++)
        {
            if(i==j){
                matr[i * w + j]=1;
            }
            else{matr[i * w + j]=0;}
        }
    }
}

void knb(int h, int w, int matr[])
{
    char p1{};
    char p2{};
    for(int i{0}; i < 3; i++)
    {
        std::cin >> p1 >> p2;
    }
    switch (p1)
    {
    case 'k':
        switch (p2)
        {
        case 'k':
            
            break;
        
        case 'n':
            break;
        }
        case 'b':
            break;
    case 'n':
        switch (p2)
        {
        case 'n':
            switch (p2)
            {
            case 'k':
                /* code */
                break;
            case 'n':
                break;
            case 'b':
                break;}
    case 'b':
        switch (p2)
            {
            case 'k':
                /* code */
                break;
            
            case 'n':
                break;
            
            case 'b':
                break;
            }
        }
    }
}

int main(){
    int h{3};
    int w{3};
    int matr[3][3];
    fill(h,w,&matr[0][0]);
    show(h,w,&matr[0][0]);
    // knb(h,w,&matr[0][0]);
    // int x{0};
    // std::cin >> x;
    // std::cout << static_cast<int>(Seasons::Autumn);
    return 0;
}
