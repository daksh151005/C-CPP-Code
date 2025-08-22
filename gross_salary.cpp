#include <iostream>

int main()
{
    float basicSalary, hra, ta, grossSalary;
    char gender;

    std::cout << "Enter Basic Salary: ";
    std::cin >> basicSalary;
    std::cout << "Enter HRA: ";
    std::cin >> hra;
    std::cout << "Enter TA: ";
    std::cin >> ta;
    std::cout << "Enter Gender (M/F): ";
    std::cin >> gender;

    grossSalary = basicSalary + hra + ta;

    std::cout << "Gross Salary: " << grossSalary << std::endl;

    return 0;
}
