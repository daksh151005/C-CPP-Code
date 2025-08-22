#include <stdio.h>
int main()
{
    int i, j, row, column, mat1[100][100], mat2[100][100], mat3[100][100];
    printf("Enter size of a row\n");
    scanf("%d", &row);
    printf("Enter  size of a column\n");
    scanf("%d", &column);
    if (row == column)
    {
        printf("Enter Elements of Matrices 1\n");
        for (i = 0; i < row; i++)
        {
            for (j = 0; j < column; j++)
            {
                scanf("%d", &mat1[i][j]);
            }
        }
        printf("Enter Elements of Matrices 2\n");
        for (i = 0; i < row; i++)
        {
            for (j = 0; j < column; j++)
            {
                scanf("%d", &mat2[i][j]);
            }
        }
        for (i = 0; i < row; i++)
        {
            for (j = 0; j < column; j++)
            {
                mat3[i][j] = mat1[i][j] + mat2[i][j];
            }
        }
        printf("Sum of Two Matrices:\n");
        for (i = 0; i < row; i++)
        {
            for (j = 0; j < column; j++)
            {
                printf("%d ", mat3[i][j]);
            }
            printf("\n");
        }
    }
    else
        printf("Wrong input");
    return 0;
}