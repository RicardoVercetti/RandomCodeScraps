#include <iostream>

int main() {
    std::cout << "#shape_1.cpp\n";
    int n = 0;
    std::cin >> n;

    for (int i=n; i>0; i--) {
        std::cout << std::string(i, '*') << "\n";
    }

    return 0;
}