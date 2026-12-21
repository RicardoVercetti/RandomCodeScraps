#include <iostream>

int main() {
    std::cout << "#1_to_n.cpp\n";
    int n = 0;

    std::cin >> n;
    for (int i=1; i<=n ; i++) {
        std::cout << i << "\n";
    }

    return 0;
}