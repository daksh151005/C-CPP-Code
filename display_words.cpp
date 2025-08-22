#include <iostream>
#include <string>

int main()
{
    std::string word1, word2, word3;
    std::cout << "Enter three words separated by spaces: ";
    std::cin >> word1 >> word2 >> word3;
    std::cout << word1 << std::endl;
    std::cout << word2 << std::endl;
    std::cout << word3 << std::endl;

    return 0;
}
