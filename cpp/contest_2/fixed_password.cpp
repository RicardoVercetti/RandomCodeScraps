#include <iostream>

int main() {
    std::cout << "#fixed_password.cpp\n";
    bool is_password_correct = false;
    std::string pass;

    while (!is_password_correct) {
        std::cin >> pass;
        if (pass == "1999") {
            is_password_correct = true;
            std::cout << "Correct\n";
        } else {
            std::cout << "Wrong\n";
        }
    }

    return 0;
}