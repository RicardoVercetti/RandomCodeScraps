#include <iostream>

int main() {
    std::cout << "#age_in_days.cpp\n";

    int age_days;
    std::cin >> age_days;

    int years = age_days / 365;
    int days_reminder = (age_days % 365); 
    int months = days_reminder / 30;
    int days = days_reminder % 30;

    std::cout << years << " years\n";
    std::cout << months << " months\n";
    std::cout << days << " days\n";

    return 0;
}