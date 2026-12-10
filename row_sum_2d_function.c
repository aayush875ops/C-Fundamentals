#include <stdio.h>
void sum_2Darray(int row, int col);

int main()
{

    int row;
    int col;

    printf("Enter the  row and column\n");
    scanf("%d %d", &row, &col);

    if (row <= 0 || col <= 0)
    {
        printf("Error: Enter the valid input\n");
        return 0;
    }

    sum_2Darray(row, col);

    return 0;
}

void sum_2Darray(int row, int col)
{

    int arr[row][col];

    int i, j;
    int sum = 0;

    printf("Enter the elements of the %dx%d matrix:\n", row, col);

    for (i = 0; i < row; i++)
    {

        for (j = 0; j < col; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    for (i = 0; i < row; i++)
    {

        sum = 0;

        for (j = 0; j < col; j++)
        {

            sum += arr[i][j];
        }
        printf("Row: %d has Sum = %d\n", i + 1, sum);
    }
}
