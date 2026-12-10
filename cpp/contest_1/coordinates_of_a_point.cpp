#include <iostream>

int main() {
    std::cout << "#coordintes_of_a_point.cpp\n";
    float x, y;
    std::cin >> x >> y;

    if (x == 0 && y == 0) {
        std::cout << "Origem\n";
    } else if (x == 0 && y != 0) {
        std::cout << "Eixo X\n";
    } else if (x != 0 && y == 0) {
        std::cout << "Eixo Y\n";
    } else if (x > 0 && y > 0) {
        std::cout << "Q1\n";
    } else if (x < 0 && y > 0) {
        std::cout << "Q2\n";
    } else if (x < 0 && y < 0) {
        std::cout << "Q3\n";
    } else if (x > 0 && y < 0) {
        std::cout << "Q4\n";
    } else {
        std::cout << "Impossible condition!\n";
    }
 
    return 0;
}