#include <iostream>

int main() {
    std::cout << "#max_and_min.cpp\n";
    int a = 0, b = 0, c = 0;
    std::cin >> a >> b >> c;
    int min = 0;
    int max = 0;

    if ( a > b  && a > c) {
        // a is greatest
        max = a;
    } else if (b > a && b > c) {
        // b is gratest
        max = b;
    } else {
        // c must be gratest
        max = c;
    }

    if (a < b && a < c) {
        // a is min
        min = a;
    } else if (b < c && b < a) {
        // b is min
        min = b;
    } else {
        // c must be min
        min = c;
    }

    std::cout << min << " " << max << "\n";

    return 0;
}