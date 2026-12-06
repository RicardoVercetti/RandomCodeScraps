#include <iostream>
#include <iomanip>

int main() {
    std::cout << "#area_of_a_circle.cpp\n";
    float inp;
    float pi = 3.141592653;
    std::cin >> inp;
    

    std::cout << "input: " << inp << "\n";
    std::cout << "input * input: " << (inp*inp) << "\n";

    std::cout << "float mult: " << (pi * 4) << "\n";

    float result = 3.141592653 * inp * inp;
    std::cout << result << std::setprecision(9) << "\n";        // fixme: the precision is not maintained when the operation is performed.

    return 0;
}