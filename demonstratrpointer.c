#include <stdio.h>
int main()
{
    int var;
    printf("Enter number\n");
    scanf("%d", &var);
    int *ptr;
    ptr = &var;
    printf("Value of var variable: %d\n", var);

    printf("Address stored in ptr variable:%p\n", ptr);

    printf("Value of *ptr variable: %d\n", *ptr);

    return 0;
}