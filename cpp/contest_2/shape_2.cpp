#include <iostream>

int main() {
    std::cout << "#shape_2.cpp\n";
    int n = 0;
    std::cin >> n;

    for (int i=1; i<=n; i++) {
        std::cout << std::string((n-i), ' ') << std::string(i, '*') << std::string((i-1), '*') << std::string((n-i), ' ') << "\n";
    }

    return 0;
}

//   *
//  ***
// *****
//*******
