#include <iostream>

int position_of_separator(std::string input_str) {
    int len = input_str.length();
    for (int i=0; i<len; i++) {
        if (input_str[i] == '*' || input_str[i] == '+' || input_str[i] == '-' || input_str[i] == '/') {
            return i;
        }
    }
    return -1;
}

int main() {
    std::cout << "#calculator.cpp\n";

    std::string inp;
    std::cin >> inp;

    // split at the operator, get the first and second
    int pos = position_of_separator(inp);
    if (pos == -1) {
        std::cout << "Invalid input, seperator not found!\n";
        return 1;
    }

    int full_len = inp.length();
    std::string first = inp.substr(0, full_len-(pos+1));
    std::string second = inp.substr(pos+1, full_len);

    int a = std::stoi(first);
    int b = std::stoi(second);

    // rest of the if conditions
    char oper = inp[pos];
    int result = -1;
    if (oper == '+') {
        result = a+b;
    } else if(oper == '-') {
        result = a - b;
    } else if(oper == '/') {
        result = a/b;
    } else if (oper == '*') {
        result = a*b;
    } else {
        std::cout << "Some weird operator: " << oper << "\n";
    }

    std::cout << result << "\n";
    return 0;
}