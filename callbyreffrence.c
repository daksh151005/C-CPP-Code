#include <stdio.h>
void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
int main()
{
    int a, b;
    printf("Enter value of a\n");
    scanf("%d", &a);
    printf("Enter value of b\n");
    scanf("%d", &b);
    printf("Before swap: a is %d, b is %d\n", a, b);
    swap(&a, &b);
    printf("After swap: a is %d, b is %d\n", a, b);
    return 0;
}