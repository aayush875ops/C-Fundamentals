
#include <stdio.h>

void sum_2matrix(int row, int col);

int main()
{

    int row, col;

    printf("Enter the row and column for 2D array\n");
    scanf("%d %d", &row, &col);

    if (row <= 0 || col <= 0)
    {
        printf("Error : Enter the valid input\n");
        return 0;
    }

    sum_2matrix(row, col);

    return 0;
}

void sum_2matrix(int row, int col)
{

    int A[row][col], B[row][col], sum[row][col];

    int i, j;

    printf("Enter the 1st 2D array\n");

    for (i = 0; i < row; i++)
    {

        for (j = 0; j < col; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }
    printf("\n");

    printf("Enter the 2nd 2D array\n");
    for (i = 0; i < row; i++)
    {

        for (j = 0; j < col; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }
    printf("\n");

    printf("----Sum of both 1st and 2nd array is----\n");

    for (i = 0; i < row; i++)
    {

        for (j = 0; j < col; j++)
        {
            sum[i][j] = A[i][j] + B[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
}