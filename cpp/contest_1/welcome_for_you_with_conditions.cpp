#include <iostream>

int main() {
    std::cout << "#welcome_for_you_with_conditions.cpp\n";
    int a = 0;
    int b = 0;
    std::cin >> a >> b;

    if (a >= b) {
        std::cout << "Yes\n";
    } else {
        std::cout << "No\n";
    }

    return 0;
}