#include <iostream>
#include <iomanip>

int main() {
    std::cout << "#float_or_int.cpp\n";
    float inp;
    std::cin >> inp;

    int int_val = (int) inp;
    float diff = inp -(float) int_val;
    if (diff > 0.00) {
        std::cout << "float " << int_val << " " << diff << std::setprecision(3) << "\n";        // fixme: setprecision is not working for some reasons it seems
    } else {
        std::cout << "int " << int_val << "\n";
    }

    return 0;
}