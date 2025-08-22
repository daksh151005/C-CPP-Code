#include <stdio.h>
int main()
{
    int table, i, num;
    printf("Enter number to print its table\n");
    scanf("%d", &num);
    for (i = 1; i <= 10; i++)
    {
        table = num * i;
        printf("%d x %d = %d", num, i, table);
        printf("\n");
    }
    return 0;
}