#include <stdio.h>
int main()
{
    int var;
    printf("Enter number\n");
    scanf("%d", &var);
    int *ptr;
    ptr = &var;

    printf("Value of var through ptr: %d\n", *ptr);
    printf("Enter number to modify\n");
    scanf("%d",ptr);
    printf("Value of var after modification: %d\n",var);

    return 0;
} 