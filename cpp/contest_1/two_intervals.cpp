#include <iostream>

int main() {
    std::cout << "#two_intervals.cpp\n";
    int l1, r1, l2, r2;
    std::cin >> l1 >> r1 >> l2 >> r2;

    if (r1 <= l2) {
        std::cout << "-1\n";
    } else {
        std::cout << l2 << " " << r1 << "\n";
    }

    return 0;
}