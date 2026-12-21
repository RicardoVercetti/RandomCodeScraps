#include <iostream>

int main() {
    std::cout << "#numbers_histogram.cpp\n";
    char symbol;
    int n;
    std::cin >> symbol >> n;

    // char inputs[n];
    for (int i=0; i<n; i++) {
        int num = 0;
        std::cin >> num;
        std::cout << std::string(num, symbol) << "\n";
    }

    return 0;
}