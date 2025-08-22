#include <stdio.h>
int main()
{
    int arr[100];
    int *ptr, i, n;
    printf("Enter No. of Element\n");
    scanf("%d", &n);
    printf("Enter Element\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        ptr++;
    }
    ptr = &arr[0];
    printf("Array:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\n", *ptr);
        ptr++;
    }
    return 0;
}
