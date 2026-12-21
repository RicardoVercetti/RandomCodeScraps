#include <iostream>

int main() {
    std::cout << "#divisors.cpp\n";
    int n;
    std::cin >> n;

    for (int i=1; i<=n; i++) {
        if (n % i == 0) std::cout << i << "\n";
    }

    return 0;
}