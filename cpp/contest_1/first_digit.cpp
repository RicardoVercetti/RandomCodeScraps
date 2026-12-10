#include <iostream>

int main() {
    std::cout << "#first_digit.cpp\n";

    std::string input_str;
    std::cin >> input_str;
    int first_num = input_str[0] - '0';

    if (first_num % 2 == 0) {
        std::cout << "EVEN\n";
    } else {
        std::cout << "ODD\n";
    }
    return 0;
}