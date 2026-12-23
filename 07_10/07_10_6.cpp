#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


#include <iostream>

int main() {
    bool isalive =true;
    int health=100;
    char move;
    while (true){
    std::cout << "введи действие: \n attack-a \n defend -d \n heal - h \n escape - e \n";
    std::cin >> move;
    switch (move) 
    {
    case 'a':
        health-=20;
        std::cout <<"health: "<< health << " is Alive: " <<isalive<<"\n"; 
        break;
    case 'd':
        if (health>=80){
            health=100;
            std::cout <<"health: "<< health << " is Alive: " <<isalive<<"\n"; 
        }
        else{
            health+=5;
            std::cout <<"health: "<< health << " is Alive: " <<isalive<<"\n"; 
        }
        break;

    case 'h':
        if (health>=60){
            health=100;
            std::cout <<"health: "<< health << " is Alive: " <<isalive<<"\n"; 
        }
        else{
            health+=40;
            std::cout <<"health: "<< health << " is Alive: " <<isalive<<"\n"; 
        }
        break;

    case 'l':
        std::cout << "здрада" << '\n';
        break;
    }
    }
    return 0;
}
