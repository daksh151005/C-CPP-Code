#include <stdio.h>
int main()
{
    int a;
    float b;
    char c;
    printf("Enter an integer: ");
    scanf("%d", &a);
    printf("Enter a float: ");
    scanf("%f", &b);
    printf("Enter a character: ");
    scanf(" %c", &c);
    void *ptr;
    ptr = &a;
    printf("Value of 'a' through void pointer: %d\n", *(int *)ptr);
    ptr = &b;
    printf("Value of 'b' through void pointer: %f\n", *(float *)ptr);
    ptr = &c;
    printf("Value of 'c' through void pointer: %c\n", *(char *)ptr);

    return 0;
}