#include <iostream>

int main() {
    std::cout << "#two_numbers.cpp\n";
    int a;
    int b;

    std::cin >> a >> b;

    float out = (float)a/(float)b;

    // things missing
    // raw binary cout
    // format specifiers in the std::cout
    // division where the values are retained

    int base = (int) out;
    float diff = out - (float)base;

    int floor = base;
    int ceil = 0;
    int round = 0;

    if (diff > 0.0) {
        ceil = base + 1;
    }

    if (diff < 0.5) {
        round = base;
    } else {
        round = base + 1;
    }

    std::cout << "floor " << a << " / " << b << " = " << floor << "\n";
    std::cout << "ceil " << a << " / " << b << " = " << ceil << "\n";
    std::cout << "round " << a << " / " << b << " = " << round << "\n";

    return 0;
}