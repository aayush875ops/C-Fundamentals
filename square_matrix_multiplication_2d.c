#include <stdio.h>

int main()
{

    int row, col;

    printf("Enter the row and column\n");
    scanf("%d %d", &row, &col);

    if (row <= 0 || col <= 0 || row != col)
    {
        printf("Error: Enter positive and equal dimensions for a square matrix\n");
        return 0;
    }

    int first[row][col];
    int second[row][col];

    int result[row][col];

    int i, j, k;

    printf("Enter the 1st %dx%d matrix:\n", row, col);
    for (i = 0; i < row; i++)
    {

        for (j = 0; j < col; j++)
        {
            scanf("%d", &first[i][j]);
        }
    }

    printf("Enter the 2nd %dx%d matrix:\n", row, col);
    for (i = 0; i < row; i++)
    {

        for (j = 0; j < col; j++)
        {
            scanf("%d", &second[i][j]);
        }
    }

    for (i = 0; i < row; i++)
    {

        for (j = 0; j < col; j++)
        {

            result[i][j] = 0;
            for (k = 0; k < row; k++)
            {

                result[i][j] += first[i][k] * second[k][j];
            }
        }
    }

    printf("Resultant Matrix\n");
    for (i = 0; i < row; i++)
    {

        for (j = 0; j < col; j++)
        {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}