#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>
#include <math.h>

void foo(const int a){std::cout <<a;}

void foo(float & a){
    a+=a;
    std::cout <<a;}

void foo(const char a){std::cout <<a;}

void foo(const std::string a){std::cout <<a;}

void show_el(int arr[],int size){
    for (int i{0}; i<size;i++){std::cout << arr[i]<<" ";}
    std::cout << std::endl;
}

void show_revers_el(int arr[],int size)
{
    for (int i{size-1}; i>=0 ;i--){std::cout << arr[i]<<" ";}
        std::cout << std::endl;
}

int lin_search(int arr[], int size,int target)
{
    for (int i {0}; i<size; i++)
    {
        if (arr[i]==target){return i;}
    }
}

void add_el(int arr[],int& size)
{
    int j{4};
    for(int i {0}; i<j;i++)
    {
        arr[size] = i;
        size++;
    }
}

void change_el(int arr[],int & Size)
{
    int a{0},b{0};
    for (int i{0} ; i<Size ; i+=2)
    {
        if ((i+1)<Size)
        {
            a=arr[i];
            b=arr[i+1];
            arr[i]=b;
            arr[i+1]=a;
        }
    }
}
void remove_el(int arr[], int & Size,int I)
{
    int a{0},b{0};
    for (int i{I}; i<Size-1;i++)
    {
        std::swap(arr[i],arr[i+1]);
        // std::cout << arr[i]<<" ";
    }
    Size--;
    
}
void polinom()
{
    int a[]{1,2,3},x{3},n{3},S{0};
    for(int i{0};i<=n;i++)
    {
        S+=(a[i]*pow(x,i));
        std::cout <<(a[i]*pow(x,i))<<std::endl; 
    }
    std::cout << S;
}

int main(){
    int Size{7},a{0};
    int arr[1000]{1,3,3,4,5,13,6};
    int target{13};
    // add_el(arr,size);
    // show_revers_el(arr,size);
    // show_el(arr,Size);
    // a=lin_search(arr,Size,target);
    // remove_el(arr,Size,a);
    // change_el(arr,Size);
    polinom();
    return 0;
}
