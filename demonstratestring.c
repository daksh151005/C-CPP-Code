#include <stdio.h>
#include <string.h>
int main()
{
    char str1[50] = "Hello";
    char str2[50] = "World";
    strcat(str1, str2);
    printf("After concatenation: %s\n", str1);
    char str3[50];
    strcpy(str2, str1);
    printf("After copying: %s\n", str3);
    printf("Length of str1: %lu\n", strlen(str1));
    return 0;
}