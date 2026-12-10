#include <iostream>

int main() {
    std::cout << "#capital_or_small_or_digit.cpp\n";
    char inp;
    std::cin >> inp;

    if (inp >= '0' && inp <= '9') {
        std::cout << "IS DIGIT\n";
    } else if (inp >= 'A' && inp <= 'z') {
        std::cout << "ALPHA\n";
        if (inp >= 'A' && inp <= 'Z') {
            std::cout << "IS CAPITAL\n";
        } else {
            std::cout << "IS SMALL\n";
        }
    } else {
        std::cout << "unexpected input passed: " << inp << "\n";
    }
    return 0;
}