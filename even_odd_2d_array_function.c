#include <stdio.h>

void even_odd2Darray(int row, int col);

int main()
{

    int row, col;

    printf("Enter the row and column for 2D array\n");
    scanf("%d  %d", &row, &col);

    if (row <= 0 || col <= 0)
    {
        printf("Error: Enter the valid input\n");
        return 0;
    }

    even_odd2Darray(row, col);

    return 0;
}

void even_odd2Darray(int row, int col)
{

    int arr[row][col];

    int i, j;

    printf("Enter the 2D array\n");

    for (i = 0; i < row; i++)
    {

        for (j = 0; j < col; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    int count_even = 0;
    int count_odd = 0;

    for (i = 0; i < row; i++)
    {

        for (j = 0; j < col; j++)
        {
            if (arr[i][j] % 2 == 0)
            {
                count_even++;
            }
            else
            {
                count_odd++;
            }
        }
    }

    printf("In 2D array total even numbers are %d and total Odd numbers are %d\n", count_even, count_odd);
}
