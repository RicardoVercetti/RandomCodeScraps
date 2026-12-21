#include <iostream>

int main() {
    std::cout << "#even_odd_positive_and_negative.cpp\n";

    int n = 0;
    std::cin >> n;

    int inputs[n];

    for (int i=0; i<n; i++) {
        std::cin >> inputs[i];
    }

    int even = 0;
    int odd = 0;
    int positive = 0;
    int negative = 0;

    for (int j=0; j<n; j++) {           // optimize: no need to have second loop, can directly increment the result values on the read line section.
        if (inputs[j] % 2 == 0) {
            even++;
        } else {
            odd++;
        }

        if (inputs[j] > 0) {
            positive++;
        }

        if (inputs[j] < 0) {
            negative++;
        }

    }

    std::cout << "Even: " << even << "\n";
    std::cout << "Odd: " << odd << "\n";
    std::cout << "Positive: " << positive << "\n";
    std::cout << "Negative: " << negative << "\n";

    return 0;
}