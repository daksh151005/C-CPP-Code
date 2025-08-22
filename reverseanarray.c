#include <stdio.h>
int main()
{
	int i, j, n;
	int a[100], b[100];
	printf("Enter Size of an Arrays\n");
	scanf("%d", &n);
	printf("Enter element\n");
	for (i = 0; i < n; i++)
	{
		scanf("%d", &a[i]);
		b[i] = a[i];
	}

	for (i = n - 1; i >= 0; i--)
	{
		printf("%d", b[i]);
	}
	return 0;
}