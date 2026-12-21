#include <iostream>

int main() {
    std::cout << "#pyramid.cpp\n";

    int n = 0;
    std::cin >> n;
    for (int i=1; i<=n; i++) {
        std::cout << std::string(i, '*') << "\n";
    }

    return 0;
}