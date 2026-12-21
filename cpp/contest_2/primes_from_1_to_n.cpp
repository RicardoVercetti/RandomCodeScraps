#include <iostream>

bool is_prime(int n) {
    if (n == 1) return false;

    for (int i=2; i<n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    std::cout << "#primes_from_1_to_n.cpp\n";

    int input;
    std::cin >> input;

    for (int i=1; i<=input; i++) {
        bool is_pr = is_prime(i);
        if (is_pr) {
            std::cout << i << " ";
        }
    }

    std::cout << "\n";

    return 0;
}