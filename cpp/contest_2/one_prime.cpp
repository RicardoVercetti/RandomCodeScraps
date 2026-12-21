#include <iostream>

bool find_is_prime(int n) {
    if (n == 1) return false;
    for (int i=2; i<n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    std::cout << "#one_prime.cpp\n";

    int input = 0;
    std::cin >> input;

    bool is_prime = find_is_prime(input);
    if (is_prime) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }

    return 0;
}