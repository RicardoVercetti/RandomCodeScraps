#include <iostream>

int main() {
    std::cout << "the_last_2_digits.cpp\n";
    
    int a, b, c, d;
    std::cin >> a >> b >> c >> d;
    int result = a * b * c * d;
    std::string in_str = std::to_string(result);
    int len = in_str.length();
    std::cout << in_str[len-2] << in_str[len-1] << "\n";
    return 0;
}