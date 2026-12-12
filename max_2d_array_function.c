
#include <stdio.h>

void max_2Darray(int row, int col);

int main()
{

    int row, col;

    printf("Enter the row and column for 2D array\n");
    scanf("%d %d", &row, &col);

    if (row <= 0 || col <= 0)
    {
        printf("Error:Enter the valid input\n");
        return 0;
    }

    max_2Darray(row, col);

    return 0;
}
void max_2Darray(int row, int col)
{

    int arr[row][col];

    int i, j;

    printf("Enter the elements of the %dx%d matrix:\n", row, col);
    for (i = 0; i < row; i++)
    {

        for (j = 0; j < col; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    int max = arr[0][0];

    int found_row = 0;

    int found_col = 0;

    for (i = 0; i < row; i++)
    {

        for (j = 0; j < col; j++)
        {
            if (max < arr[i][j])
            {
                max = arr[i][j];
                found_row = i;
                found_col = j;
            }
        }
    }

    printf("Max number %d is at arr[%d][%d]\n", max, found_row, found_col);
}