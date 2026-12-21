#include <iostream>

int main() {
    std::cout << "#multiplication_table.cpp\n";

    int n = 0;
    std::cin >> n;

    for (int i=1; i<=12; i++) {
        std::cout << n << " * " << i << " = " << (i*n) << "\n";
    }

    return 0;
}