#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>
#include <vector>

void show_table(std::vector<int> vec1,std::vector<int> vec2){
    std::cout<<std::endl;
    for (int i{1} ; i<9 ; i++){
        for (int j{1}; j<9;j++)
        {
            //* for (int el{0};el<=vec1.size();el+=2){
                // if ((j==vec1[el])&&(i==vec1[el+1])){
                    // std::cout <<"_|";
                // }
            // }
            // for (int e{0};e<=vec2.size();e+=3){
                // if ((j==vec2[e+1])&&(i==vec2[e+2])){
                    // std::cout <<vec2[e]<<"|";
                // }
            // }
            
            
            if (((i+j)%2==1) && (i<=3)){
                std::cout << "1|";
            }
            else if (((i+j)%2==1) && (i>=6)){
                std::cout << "2|";
            }
            else{std::cout<<"_|";}
            
        }
        std::cout<<std::endl;
    }    
}
std::pair<std::vector<int>, std::vector<int>> get_coord(){
    std::vector <int> dont_d;
    std::vector <int> d;
    int A{},a{};
    int B{},b{};
    int l{};
    std::cin>>l;
    std::cin>>A>>a;
    std::cin>>B>>b;
    d.push_back(l);
    dont_d.push_back(A);
    dont_d.push_back(a);
    d.push_back(B);
    d.push_back(b);
    for (int i : d){std::cout<<i;}
    return {dont_d,d};
}

int main(){
    while (true){
        auto[vec1,vec2] = get_coord();
        // for (int num : vec) {
            // std::cout << num << " ";
        // }
        show_table(vec1,vec2);
    }
    return 0;
}

