#include <iostream>

int main() {
    std::cout << "#sum_of_cosecutive_odd_numbers.cpp\n";

    int t = 0;
    std::string t_str;
    std::getline(std::cin, t_str);
    t = std::stoi(t_str);

    for (int i=0; i<t; i++) {
        int a = 0, b = 0;
        std::cin >> a >> b;

        if (a > b) {
            int temp = a;
            a = b;
            b = temp;
        }
        a++;

        int summation = 0;
        for (int i=a; i<b; i++) {
            if (i % 2 != 0) {
                summation += i;
            }
        }
        std::cout << summation << "\n";
    }

    return 0;
}