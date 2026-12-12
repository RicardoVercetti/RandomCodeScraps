#include <iostream>

int main() {
    std::cout << "#interval.cpp\n";

    float interval;
    std::cin >> interval;
    // [0,25], (25,50], (50,75], (75,100]
    if (interval >= 0.0 && interval <= 25.0) {
        std::cout << "Interval [0,25]\n";
    } else if (interval > 25.0 && interval <= 50.0) {
        std::cout << "Interval (25,50]\n";
    } else if (interval > 50.0 && interval <= 75.0) {
        std::cout << "Interval (50, 75]\n";
    } else if (interval > 75.0 && interval <= 100.0) {
        std::cout << "Interval (75,100]\n";
    } else {
        std::cout << "Out of Intervals\n";
    }

    return 0;
}