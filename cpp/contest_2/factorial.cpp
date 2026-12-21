#include <iostream>
#include <string>


int main() {
    std::cout << "#factorial.cpp\n";
    int lines = 0;
    std::string lines_str;
    std::getline(std::cin, lines_str);

    lines = std::stoi(lines_str);
    // std::cout << "lines: " << lines << "\n";

    for (int i=1; i<=lines; i++) {
        int fact = 0;
        std::string fact_str;
        int result = 1;
        std::getline(std::cin, fact_str);
        fact = std::stoi(fact_str);

        while(fact > 0) {
            result *= fact;
            fact--;
        }
        std::cout << result << "\n";
    }

    return 0;
}