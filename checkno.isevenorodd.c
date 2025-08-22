#include <stdio.h>
int main()
{
    int num;
    printf("Enter number to check even or odd\n");
    scanf("%d", &num);
    if (num % 2 == 0)
    {
        printf("Number is even");
    }
    else
    {
        printf("Number is odd");
    }
    return 0;
}
