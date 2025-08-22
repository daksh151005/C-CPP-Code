#include <stdio.h>
int main()
{
    int row, column;
    printf("Enter row of a matrix\n");
    scanf("%d", &row);
    printf("Enter column:\n");
    scanf("%d", &column);
    printf("Enter Element\n");
    int a[row][column];
    int result[column][row];
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Orignal Matrix:\n");
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            printf("%d  ", a[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            result[j][i] = a[i][j];
        }
    }
    printf("Transpose Matrix:\n");
    for (int i = 0; i < column; i++)
    {
        for (int j = 0; j < row; j++)
        {
            printf("%d  ", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}