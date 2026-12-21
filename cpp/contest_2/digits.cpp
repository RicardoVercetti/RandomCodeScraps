#include <iostream>
#include <string>

int main() {
    std::cout << "#digits.cpp\n";

    int t = 0;
    std::string t_str;
    std::getline(std::cin, t_str);
    t = std::stoi(t_str);

    for (int i=0; i<t; i++) {
        // std::cout << "line: " << i << "\n";
        std::string line;
        std::getline(std::cin, line);
        // std::cin >> line;

        int len = line.length();
        for (int j=len-1; j>=0; j--) {
            std::cout << line[j] << " ";
        }
        std::cout << "\n";
    }

    return 0;
}