#include <iostream>

int main() {
    std::cout << "#lucky_numbers.cpp\n";
    int a = 0, b = 0;

    std::cin >> a >> b;
    bool found_values = false;

    for (int i=a; i<=b; i++) {
        std::string val = std::to_string(i);
        if (val[0] == '4' || val[0] == '7') {
            found_values = true;
            std::cout << i << " ";
        }
    }

    if (found_values) {
        std::cout << "\n";
    } else {
        std::cout << "-1\n";
    }


    return 0;
}