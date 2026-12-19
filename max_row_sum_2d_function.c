#include <stdio.h>
#include <limits.h>

void max_row_sum(int row, int col);

int main()
{

    int row, col;

    printf("Enter the row and column for matrix\n");
    scanf("%d %d", &row, &col);

    if (row <= 0 || col <= 0)
    {
        printf("Error:Enter valid input\n");
        return 0;
    }

    max_row_sum(row, col);

    return 0;
}

void max_row_sum(int row, int col)
{

    int i, j;

    int arr[row][col];

    printf("Enter the %dx%d matrix for 2d array\n", row, col);

    for (i = 0; i < row; i++)
    {

        for (j = 0; j < col; j++)
        {

            scanf("%d", &arr[i][j]);
        }
    }

    int sum;
    int max_row = 0;

    int max = INT_MIN;

    for (i = 0; i < row; i++)
    {

        sum = 0;
        for (j = 0; j < col; j++)
        {

            sum += arr[i][j];
        }
        if (sum > max)
        {
            max = sum;
            max_row = i + 1;
        }
    }

    printf("Row %d has the maximum sum: %d\n", max_row, max);
}