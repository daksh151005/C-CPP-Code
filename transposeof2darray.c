#include <stdio.h>
int main()
{
    int i, j, row, column, mat1[100][100], mat2[100][100];
    printf("Enter size of a row\n");
    scanf("%d", &row);
    printf("Enter  size of a column\n");
    scanf("%d", &column);
    printf("Enter Elements\n");
    for (i = 0; i < row; i++)
    {
        for (j = 0; j < column; j++)
        {
            scanf("%d", &mat1[i][j]);
            mat2[j][i] = mat1[i][j];
        }
    }
    printf("Original Matrics:\n");
    for (i = 0; i < row; i++)
    {
        for (j = 0; j < column; j++)
        {
            printf("%d ", mat1[i][j]);
        }
        printf("\n");
    }
    printf("Transpose Matrics:\n");
    for (i = 0; i < row; i++)
    {
        for (j = 0; j < column; j++)
        {
            printf("%d ", mat2[i][j]);
        }
        printf("\n");
    }

    return 0;
}