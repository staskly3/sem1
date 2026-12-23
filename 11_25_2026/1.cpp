#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>
#include <math.h>

void show_el(int arr[], int size) {
    for (int i{ 0 }; i < size;i++) { std::cout << arr[i] << " "; }
    std::cout << std::endl;
}
/*
int lin_search(int arr[], int size, int target)
{
    for (int i{ 0 }; i < size; i++)
    {
        if (arr[i] == target) { return i; }
    }
}
*/

void add_el1(int arr[], int& size)
{
    int j{ 4 };
    for (int i{ 0 }; i < j;i++)
    {
        arr[size] = i;
        size++;
    }
}

void add_2d(int arr[], int h, int w, const int& size)
{
    for (int i{ 0 }; i < h;i++)
    {
        for (int j{ 0 }; j < w; j++)
        {
            arr[i * w + j] = i * w + j;
        }
    }
}

void show_2d(int arr[], int height, int width)
{
    for (int i{ 0 }; i < height;i++)
    {
        for (int j{ 0 }; j < width; j++)
        {
            std::cout << arr[i * width + j] << " ";
        }
        std::cout << std::endl;
    }
}

void combine(int arr1[], int x1, int x2, int arr2[])
{
    int x{ 0 };
    if (x1 == x2) {
        for (int i{ 0 }; i < x1; i++)
        {
            // std::cout << arr1[i] << " " << arr2[i]<<std::endl;
            x += arr1[i] + arr2[i];
        }
        std::cout << x << std::endl;
    }
}
void transpor(int arr[], const int h, const int w)
{
    int a[4][4];
    for (int i{ 0 };i < h; i++)
    {
        for (int j{ 0 }; j < w; j++)
        {
            a[j][i] = i * w + j;
        }
    }
    std::cout << std::endl;
    for (int i{ 0 }; i < h;i++)
    {
        for (int j{ 0 }; j < w; j++)
        {
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

void umnozh(int arr1[], const int h1, int w1, int arr2[], int h2, const int w2)
{
    int a[4][4]{ 0 };
    int x{ 0 };

    for (int k{ 0 }; k < h1; k++)
    {
        for (int i{ 0 }; i < w2; i++)
        {
            for (int j{ 0 }; j < w1; j++)
            {
                std::cout << arr1[k * w1 + j] << " " << arr2[j * w2 + i] << " | ";
                x += (arr1[k * w1 + j] * arr2[j * w2 + i]);
            }
            std::cout << x << std::endl;
            a[k][i] = x;
            x = 0;
        }
    }

    for (int ii{ 0 }; ii < h1; ii++)
    {
        for (int jj{ 0 }; jj < w2; jj++)
        {
            std::cout << a[ii][jj] << " ";
        }
        std::cout << std::endl;
    }

}

int main() {

    const int width{ 4 };
    const int height{ 4 };
    const int width1{ 4 };
    const int height1{ 4 };
    int arr2d[height][width];
    int arr2d2[height1][width1];

    int size{ 12 };

    int Size{ 7 }, a{ 0 };
    int arr[1000]{ 1,3,3,4,5,13,6 };
    int target{ 13 };

    int x1[]{ 1,1,1,1 };
    int x2[]{ 2,2,2,2 };
    int l1{ 4 }, l2{ 4 };

    // combine(x1,l1,l2,x2);    
    add_2d(&arr2d[0][0], height, width, size);
    show_2d(&arr2d[0][0], height, width);
    add_2d(&arr2d2[0][0], height1, width1, size);
    show_2d(&arr2d2[0][0], height1, width1);
    // transpor(&arr2d[0][0], height,width);
    umnozh(&arr2d[0][0], height, width, &arr2d2[0][0], height1, width1);
    return 0;
}