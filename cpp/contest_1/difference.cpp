// difference

#include <iostream>

int main() {
	std::cout << "#difference.cpp\n";
	int a, b, c, d;
	std::cin >> a >> b >> c >> d;
	int result = (a*b) - (c*d);
	std::cout << "Difference = " << result << "\n";

	return 0;
}