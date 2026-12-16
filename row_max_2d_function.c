#include <stdio.h>
#include <limits.h>

void large_inRow(int row, int col);

int main()
{

    int row, col;

    printf("Enter the row and column\n");
    scanf("%d %d", &row, &col);

    if (row <= 0 || col <= 0)
    {
        printf("Error: Enter a valid input\n");
        return 0;
    }

    large_inRow(row, col);

    return 0;
}

void large_inRow(int row, int col)
{

    int i, j;

    int arr[row][col];

    printf("Enter the elements of the %dx%d matrix:\n", row, col);
    for (i = 0; i < row; i++)
    {

        for (j = 0; j < col; j++)
        {

            scanf("%d", &arr[i][j]);
        }
    }

    int max;

    for (i = 0; i < row; i++)
    {

        max = INT_MIN;

        for (j = 0; j < col; j++)
        {

            if (arr[i][j] > max)
            {
                max = arr[i][j];
            }
        }
        printf("Maximum element in Row: %d is %d\n", i + 1, max);
    }
}
