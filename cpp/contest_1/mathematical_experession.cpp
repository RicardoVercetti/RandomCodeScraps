#include <iostream>

int main() {
    std::cout << "#mathematical_expression.cpp\n";
    int a, b, c;
    char s, q;
    std::cin >> a >> s >> b >> q >> c;
    
    int result;
    if (s == '+') {
        result = a + b;
    } else if (s == '-') {
        result = a - b;
    } else if (s == '*') {
        result = a * b;
    } else {
        std::cout << "Invalid operator!\n";
        return 0;
    }

    if (result == c) {
        std::cout << "Yes\n";
    } else {
        std::cout << result << "\n";
    }

    return 0;
}