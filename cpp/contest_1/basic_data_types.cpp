// basic data types
#include <iostream>

void print_per_line(std::string input_str) {
	int len = input_str.length();

	// attempt 1 & 2
	// int walk = 0;		// char end
	// int start = 0;		// char start

	// attempt 3:
	// start char → first char after any spaces
	// end char → last char before any spaces
	// calculate cutoff at spaces or at the end of the length
	int start_char = -1;
	int end_char = -1;
	int pos = 0;
	while (pos < len) {
		// if (input_str[walk] == ' ') {
		// 	std::cout << "word: " << input_str.substr(start,walk) << "\n";
		// 	start = walk+1;
		// }
		// walk++;

		// attempt 2
		// if (input_str[walk] == ' ' && start != -1) {
		// 	std::cout << "word found: " << input_str.substr(start, walk) << "\n";
		// 	start = -1;
		// } else if (input_str[walk] == ' ' && start == -1) {		// here these are continuous spaces, can skip these.
		// 	walk++;
		// 	continue;
		// } else {
		// 	start = walk;
		// }
		// walk++;


		// attempt 3:
		// std::cout << "pos: " << pos << ", value: '" << input_str[pos] << "'\n";
		// std::cout << "start: " << start_char << ", end: " << end_char << "\n";
 		if (input_str[pos] == ' ') {
 			// std::cout << "empty at pos: " << pos << "\n";
			// calculate cut off
			if (start_char != -1 && end_char != -1) {
				std::cout << "word: " << input_str.substr(start_char, (end_char+1 - start_char)) << "\n";
				// std::cout << "start_char: " << start_char << ", end_char: " << end_char << "\n";
				start_char = -1;
				end_char = -1;
			} else {
				std::cout << "pos is empty but going to else?\n";
				// std::cout << "start char, end_char: " << start_char << ", " << end_char << "\n";
			}

		} else {
			if (start_char == -1) start_char = pos;
			end_char = pos;
		}

		pos++;
	}

	// and the last if there is any
	if (start_char != -1 && end_char != -1) {
		std::cout << "word: " << input_str.substr(start_char, end_char+1-start_char) << "\n";
	}

}

int main() {
	std::cout << "Started...\n";

	std::string input_str = "3 12345678912345 a 334.23 14049.30493";
	// std::cout << input_str << "\n";
	// for (int i=0;i<input_str.length(); i++) std::cout << "char, pos: (" << "'" << input_str[i] << "', " << i << ")\n";
	print_per_line(input_str);

	return 0;
}