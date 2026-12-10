#include <iostream>

int main() {
    std::cout << "#the_brothers.cpp\n";

    std::string first_first;
    std::string first_second;
    std::string second_first;
    std::string second_second;

    std::cin >> first_first >> first_second;
    std::cin >> second_first >> second_second;

    if (first_second == second_second) {
        std::cout << "ARE Brothers\n";
    } else {
        std::cout << "NOT\n";
    }

    return 0;
}