#include <iostream>

int main() {
    std::cout << "#digits_summation.cpp" << "\n";

    int first;
    int second;

    std::cin >> first >> second;


    std::cout << ((first%10)+(second%10)) << "\n";
 
    return 0;
}