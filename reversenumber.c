#include <stdio.h>

int main()
{
    int a, b, c, i, j;
    int arr[100];
    int rev[100];

    printf("Enter Number:");
    scanf("%d", &a);

    for (i = 0; i < a; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (j = 0, i = a - 1; i >= 0; i--, j++)
    {
        rev[j] = arr[i];
    }

    for (i = 0; i < a; i++)
    {
        printf("%d", rev[i]);
    }

    return 0;
}