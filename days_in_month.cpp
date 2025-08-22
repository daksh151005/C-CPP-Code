#include <iostream>
int main()
{
    int month;
    std::cout << "Enter month number (1-12): ";
    std::cin >> month;
    switch (month)
    {
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
        std::cout << "31 days" << std::endl;
        break;
    case 4:
    case 6:
    case 9:
    case 11:
        std::cout << "30 days" << std::endl;
        break;
    case 2:
        std::cout << "28 or 29 days" << std::endl; // Considering leap year
        break;
    default:
        std::cout << "Invalid month number" << std::endl;
        break;
    }
    return 0;
}
