#include <iostream>

int main() {
    std::cout << "#comparison.cpp\n";
    int first, second;
    char oper;
    std::cin >> first >> oper >> second;

    bool comp_status;
    if (oper == '>') {
        comp_status = first > second;
    } else if (oper == '<') {
        comp_status = first < second;
    } else if (oper == '=') {
        comp_status = first == second;
    } else {
        std::cout << "Invalid operator!\n";
        return 1;
    }

    if (comp_status) {
        std::cout << "Right\n";
    } else {
        std::cout << "Wrong\n";
    }
    return 0;
}