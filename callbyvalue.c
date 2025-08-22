#include <stdio.h>
void swap(int x, int y)
{
    int temp;
    temp = x;
    x = y;
    y = temp;
    printf("After Using Function x= %d, y= %d\n", x, y);
}
int main()
{
    int x, y;
    printf("Enter value of x\n");
    scanf("%d", &x);
    printf("Enter value of y\n");
    scanf("%d", &y);
    printf("Before Using Function x= %d, y= %d\n", x, y);
    swap(x, y);
    return 0;
}