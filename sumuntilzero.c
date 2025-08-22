#include <stdio.h>
int main()
{
  int sum = 0, num;
  printf(" Enter number\n");
  do
  {
    scanf("%d", &num);
    sum = sum + num;
  } while (num != 0);
  {
    printf("sum is %d ", sum);
  }
  return 0;
}
