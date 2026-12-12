#include <iostream>

int pow(int base, int pow) {
    int result = 1;
    while (pow > 0) {
        result *= base;
        pow--;
    }
    return result;
}

int main() {
    std::cout << "#hard_compare.cpp\n";
    int a, b, c, d;
    std::cin >> a >> b >> c >> d;

    int apowb = pow(a, b);
    int cpowd = pow(c, d);

    if (apowb > cpowd) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }

    return 0;
}