#include <iostream>

int main() {
    std::cout << "#sequence_of_numbers_and_sum.cpp\n";

    bool is_running = true;
    while (is_running) {
        int a = 0, b = 0;
        std::cin >> a >> b;

        if (a <= 0 || b <= 0) break;

        int bigger = 0;
        int smaller = 0;
        if (a > b) {
            bigger = a;
            smaller = b;
        } else {
            bigger = b;
            smaller = a;
        }

        int summation = 0;
        for (int i=smaller; i<=bigger; i++) {
            summation += i;
            std::cout << i << " ";
        }

        std::cout << "sum =" << summation << "\n";
    }

    return 0;
}