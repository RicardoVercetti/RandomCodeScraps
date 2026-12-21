#include <iostream>

int main() {
    std::cout << "#max.cpp\n";
    int n = 0;
    std::cin >> n;

    int max = 0;

    for (int i=0; i<n; i++) {
        int num = 0;
        std::cin >> num;

        if (num > max) max = num;
    }

    std::cout << max << "\n";

    return 0;
}