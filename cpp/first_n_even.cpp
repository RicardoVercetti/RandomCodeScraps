// first n even numbers
#include <iostream>

void print_first_n_even_numbers(int n) {
	int count = 0;
	int i = 1;
	while (count < n) {
		if (i % 2 == 0) {
			std::cout << i << " ";
			count++;
		}
		i++;
	}
	if (count > 0) std::cout << "\n";
	std::cout << "finished..\n";
	std::cout << "found " << count << " even numbers.\n";
}

int main() {
	std::cout << "started...\n";
	print_first_n_even_numbers(6);
	return 0;
}