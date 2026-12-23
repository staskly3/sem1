#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>

void show_el_1d(int arr[],int & size)
{
    for(int i{0}; i<size; i++)
    {
        std::cout << arr[i]<<std::endl;
    }
}

void sliding_window_1d(int arr[] ,int par[], int & size,int & par_size) 
{
    int a_size = size-1;
    int a[a_size];
    int n{0};
    int par_i{0};
    for(int i{0} ; i<size-1;i++)
    {
        for (int j{0}; j<par_size ; j++)
        {
            a[n] += (arr[i] * par[j]);
            // std::cout << arr[i] << " " << par[j]<< " "<<std::endl;
        }
        n+=1;
    }
    show_el_1d(a,a_size);
}
    // void show_2d(int arr[] , int h ,int w)
// {
    // std::cout <<std::endl;
// }

int maximum(int arr[])
{
    int max{0};
    // for(int j{0};j<0;j++){std::cout << arr[j]<<" ";}
    // std::cout<<std::endl;
    for(int i{0};i<4;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    return max;
}
double average(int arr[])
{
    float a{0};
    for(int i{0};i<4;i++)
    {
        a+=arr[i];
    } 
    return a/4;

}

void sliding_window_2d(int arr[], int h1,int w1 ,int par[],int h2 , int w2)
{
    int a[h1-h2+1][w1-w2+1];
    int x0{0},x1{w2};
    int y0{0},y1{h2};
    int ix{0};
    // int t{0};
    int x[4];
    for(int t=0; t<h1-h2+1;t++){
        for (int r{0}; r < w1 - w2 + 1; r++) {
            for (y0 = t; y0 < y1; y0++) {
                for (x0 = r; x0 < x1; x0++) {
                    // std::cout << arr[y0 * w1 + x0] <<" " <<ix<< " ";
                    x[ix]=arr[y0 * w1 + x0];
                    ix+=1;
                }
            }
            // std::cout << maximum(x);
            std::cout << average(x) << " ";
            ix=0;
            x1 += 1;
        }
        std::cout << std::endl;
        y1+=1;
        x1=w2;
        
    }
}

void show_3d()
{

}

int main(){
    int Size{7};
    int arr[1000]{1,3,-2,1,5,2,-1};
    int par2d[2][2] = {
        {-1,1},
        {-1,1}
    };
    int par[2]{-1,1};
    int size_par{2};
    const int height{5};
    const int width{5};
    const int h{2};
    const int w{2};
    const int h_3d{4};
    const int w_3d{4};
    const int l_3d{4};
    int arr2d[height][width] = {
        {1,2,3,4,5},
        {6,7,8,9,1},
        {2,3,4,5,6},
        {7,8,9,1,2},
        {3,4,5,6,7}
    };
    // sliding_window_1d(arr ,par , Size, size_par);
    sliding_window_2d(&arr2d[0][0], height, width, &par2d[0][0],h,w);
    return 0;
}

