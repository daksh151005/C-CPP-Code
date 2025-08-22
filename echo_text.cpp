#include <iostream>
#include <string>
int main()
{
    std::string inputText;
    std::cout << "Enter any text: ";
    std::getline(std::cin, inputText);
    std::cout << "You entered: " << inputText << std::endl;

    return 0;
}
