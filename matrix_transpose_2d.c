#include <stdio.h>

int main()
{

    int row, col;

    printf("Enter the row and column\n");
    scanf("%d %d", &row, &col);

    if (row <= 0 || col <= 0)
    {
        printf("Error: Enter the valid input\n");
        return 0;
    }

    int i, j;

    int arr[row][col];

    printf("Enter the %dx%d matrix\n", row, col);
    for (i = 0; i < row; i++)
    {

        for (j = 0; j < col; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    printf("Transpose of matrix\n");

    for (i = 0; i < col; i++)
    {

        for (j = 0; j < row; j++)
        {
            printf("%d ", arr[j][i]);
        }
        printf("\n");
    }

    return 0;
}