#include <iostream>

int main() {
    std::cout << "#multiples.cpp\n";

    int a = 0;
    int b = 0;

    std::cin >> a >> b;
    if (a%b == 0 || b%a == 0) {
        std::cout << "Multiples\n";
    } else {
        std::cout << "No Multiples\n";
    }

    return 0;
}