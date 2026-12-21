#include <iostream>

int main() {
    std::cout << "#even_numbers.cpp\n";
    int n = 0;

    std::cin >> n;

    for (int i=1; i<=n; i++) {
        if (i%2 == 0) {
            std::cout << i << "\n";
        }
    }


    return 0;
}