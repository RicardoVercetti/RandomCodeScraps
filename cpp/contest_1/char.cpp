#include <iostream>

int main() {
    std::cout << "#char.cpp\n";

    char inp;
    std::cin >> inp;

    if (inp >= 'a' && inp <= 'z') {
        std::cout << (char)(inp - 32) << "\n";
    } else {
        std::cout << (char)(inp + 32) << "\n";
    }
    return 0;
}