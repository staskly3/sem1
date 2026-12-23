#include <iostream>
#include <clocale>
#include <iomanip>
#include <limits>


#include <iostream>

int main() {
    int score;
    std::cout << "Введите ваши баллы (0-100): ";
    std::cin >> score;
    switch (score / 10) {
        case 0:
        case 1:
        case 2:
        case 3:
            std::cout << "вы не прошли тест" << std::endl;
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            std::cout << "вы прошли тест." << std::endl;
            break;
    }
    return 0;
}
