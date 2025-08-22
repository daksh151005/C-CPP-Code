#include <stdio.h>
#include <math.h>
void power(int, int);
void power(int x, int y)
{
    int z;
    z = pow(x, y);
    printf("Value of %d power %d is %d", x, y, z);
}
int main()
{
    int x, y;
    printf("Enter the base integer and power\n");
    scanf("%d %d", &x, &y);
    power(x, y);
    return 0;
}