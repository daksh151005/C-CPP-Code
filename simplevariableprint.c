#include <stdio.h>
int main()
{
    int n;
    printf("Enter Value\n");
    scanf("%d", &n);
    int *p = &n;
    printf("Value Stored: %d\n", *p);
    return 0;
}