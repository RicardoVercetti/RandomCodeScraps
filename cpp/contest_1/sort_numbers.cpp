#include <iostream>

int main() {
    std::cout << "#sort_numbers.cpp\n";

    int a, b, c;
    std::cin >> a >> b >> c;

    int first, second, third;
    if (a > b && a > c) {
        first = a;
        if (b > c) {
            second = b;
            third = c;
        } else {
            second = c;
            third = b;
        }
    } else if (b > a && b > c) {
        first = b;
        if (a > c) {
            second = a;
            third = c;
        } else {
            second = c;
            third = a;
        }
    } else if (c > a && c > b) {
        first = c;
        if (a > b) {
            second = a;
            third = b;
        } else {
            second = b;
            third = a;
        }
    }

    std::cout << third << "\n";
    std::cout << second << "\n";
    std::cout << first << "\n";

    std::cout << "\n";
    std::cout << a << "\n";
    std::cout << b << "\n";
    std::cout << c << "\n";

    return 0;
}