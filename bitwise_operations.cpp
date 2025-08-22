#include <iostream>
int main()
{
    int num1, num2;

    std::cout << "Enter two integers: ";
    std::cin >> num1 >> num2;

    std::cout << "Bitwise AND: " << (num1 & num2) << std::endl;
    std::cout << "Bitwise OR: " << (num1 | num2) << std::endl;
    std::cout << "Bitwise XOR: " << (num1 ^ num2) << std::endl;
    std::cout << "Left Shift (num1 << 1): " << (num1 << 1) << std::endl;
    std::cout << "Right Shift (num1 >> 1): " << (num1 >> 1) << std::endl;

    return 0;
}
