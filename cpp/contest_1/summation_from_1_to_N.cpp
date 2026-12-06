#include <iostream>

int main() {
    std::cout << "#summation_from_1_to_N.cpp\n";
    int n;
    std::cin >> n;
    int summation = 0;

    for (int i=0; i<=n; i++) {
        summation += i;
    }

    std::cout << summation << "\n";
    return 0;
}