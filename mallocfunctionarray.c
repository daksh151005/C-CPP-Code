#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *ptr;
    int n;
    printf("Enter size of an array: ");
    scanf("%d", &n);
    ptr = (int *)malloc(n * sizeof(int));
    printf("Enter Elements:\n");
    int *ptr2 = ptr;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", ptr2);
        ptr2++;
    }
    printf("Array:\n");
    ptr2 = ptr;
    for (int i = 0; i < n; i++)
    {
        printf("%d\n", *ptr2);
        ptr2++;
    }
    return 0;
}