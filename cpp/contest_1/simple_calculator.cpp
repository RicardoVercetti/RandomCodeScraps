// simple calculator

#include <iostream>

int string_to_int(std::string num_str) {
	int len = num_str.length();
	int base_num = 0;

	for(int i=0; i<len; i++) {
		switch (num_str[i]) {
		case '1':
			base_num = base_num * 10 + 1;
			break;
		case '2':
			base_num = base_num * 10 + 2;
			break;
		case '3':
			base_num = base_num * 10 + 3;
			break;
		case '4':
			base_num = base_num * 10 + 4;
			break;
		case '5':
			base_num = base_num * 10 + 5;
			break;
		case '6':
			base_num = base_num * 10 + 6;
			break;
		case '7':
			base_num = base_num * 10 + 7;
			break;
		case '8':
			base_num = base_num * 10 + 8;
			break;
		case '9':
			base_num = base_num * 10 + 9;
			break;
		case '0':
			base_num = base_num * 10;
			break;
		default:
			continue;
		}
	}
	return base_num;
}

int get_item(int n, std::string input_str) {
	int len = input_str.length();
	int count = 0;
	bool is_num = false;
	int start_pos = -1;
	int end_pos = -1;
	for (int i=0; i<len; i++) {
		// std::cout << "i: " << i << ", item: " << input_str[i] << "\n";
		if (input_str[i] == ' ') {
			// if number has already started, end number section, set end_pos and increase count
			if (is_num) {
				is_num = false;
				count++;
				end_pos = i;
			}
			// else move on to the next char
		} else {
			// number section
			// could be the first num, set is_num and start_pos
			// cound be in the middle, continue
			if (!is_num) {
				is_num = true;
				start_pos = i;
			}

			if (i == len-1) {
				end_pos = i;
				count++; 
			}
		}

		// if count equals the input n, return that number
		if (count == n) {
			// std::cout << "start pos: " <<  start_pos << ", endpos: " << end_pos << "\n";
			std::string full_num = input_str.substr(start_pos, end_pos - start_pos + 1);
			// std::cout << "full num: " << full_num << "\n";

			// convert to int and return
			return string_to_int(full_num);
		}

	}

	// the number in the position is not found
	// std::cout << "start and end at end: " << start_pos << ", " << end_pos << "\n";
	return 0;
}

void calculate(std::string input_str) {

}

int main() {
	std::cout << "Started...!\n";

	std::string input_str = "5 10";
	std::cout << "input str: '" << input_str << "'\n";

	int first = get_item(1, input_str);
	int second = get_item(2, input_str);

	std::cout << first << " + " << second << " = " << (first+second) << "\n";
	std::cout << first << " * " << second << " = " << (first*second) << "\n";
	std::cout << first << " - " << second << " = " << (first-second) << "\n";

	return 0;
}