#include <iostream>
int main()
{
    float num1, num2;
    std::cout << "Enter two numbers: ";
    std::cin >> num1 >> num2;
    if (num1 > num2)
    {
        std::cout << num1 << " is greater than " << num2 << std::endl;
    }
    if (num1 < num2)
    {
        std::cout << num1 << " is less than " << num2 << std::endl;
    }
    if (num1 == num2)
    {
        std::cout << num1 << " is equal to " << num2 << std::endl;
    }
    if (num1 != num2)
    {
        std::cout << num1 << " is not equal to " << num2 << std::endl;
    }
    if (num1 >= num2)
    {
        std::cout << num1 << " is greater than or equal to " << num2 << std::endl;
    }
    if (num1 <= num2)
    {
        std::cout << num1 << " is less than or equal to " << num2 << std::endl;
    }
    return 0;
}
