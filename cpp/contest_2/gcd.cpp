#include <iostream>

int main() {
    std::cout << "#gcd.cpp\n";

    int a = 0, b = 0;
    std::cin >> a >> b;

    int lowest = 0;
    if (a < b) {
        lowest = a;
    } else {
        lowest = b;
    }

    int gcd = 1;

    for (int i=1; i<=lowest; i++) {
        if (a % i == 0 && b % i == 0) {
            if (i > gcd) gcd = i;
        }
    }

    std::cout << gcd << "\n";

    return 0;
}