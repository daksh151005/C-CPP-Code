#include <stdio.h>
int main()
{
	int i, j, n, sum = 0;
	int a[100];
	printf("Enter size of an Arrays\n");
	scanf("%d", &n);
	printf("Enter Element\n");
	for (i = 0; i < n; i++)
	{
		scanf("%d", &a[i]);
		sum = sum + a[i];
	}
	printf("The sum of element in an arrays is;%d ", sum);
	return 0;
}