#include <iostream>

int main()
{
    float num1, num2;

    std::cout << "Enter two numbers separated by space: ";
    std::cin >> num1 >> num2;

    std::cout << "Sum: " << (num1 + num2) << std::endl;
    std::cout << "Subtraction: " << (num1 - num2) << std::endl;

    if (num2 != 0)
    {
        std::cout << "Division: " << (num1 / num2) << std::endl;
    }
    else
    {
        std::cout << "Division: Cannot divide by zero" << std::endl;
    }

    return 0;
}
