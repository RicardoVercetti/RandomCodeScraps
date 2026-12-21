#include <iostream>

int main() {
    std::cout << "#palindrome.cpp\n";

    std::string input;
    std::getline(std::cin, input);

    std::string output = "";
    int len = input.length()-1;
    for (int i=len; i>=0; i--) {
        output += input[i];
    }

    int out_int = std::stoi(output);
    std::cout << out_int << "\n";
    if (input == output) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }

    return 0;
}
