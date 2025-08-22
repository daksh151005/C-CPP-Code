#include <iostream>
int main()
{
    int n, first = 0, second = 1, next, count = 0;
    std::cout << "Enter the value of N: ";
    std::cin >> n;
    if (n < 1)
    {
        std::cout << "Please enter a positive integer." << std::endl;
        return 1;
    }
    while (count < n)
    {
        if (count == 0)
        {
            next = first;
        }
        else if (count == 1)
        {
            next = second;
        }
        else
        {
            next = first + second;
            first = second;
            second = next;
        }
        count++;
    }
    std::cout << "The " << n << "th Fibonacci number is: " << next << std::endl;
    return 0;
}
