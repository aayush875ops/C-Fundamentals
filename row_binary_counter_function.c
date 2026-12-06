#include <stdio.h>

void count(int row, int column);

int main()
{

    int row;
    int column;

    printf("Enter the row\n");
    scanf("%d", &row);

    printf("Enter the column\n");
    scanf("%d", &column);

    if (row <= 0 || column <= 0)
    {
        printf("Enter the valid rows and columns\n");
        return 0;
    }

    count(row, column);

    return 0;
}
void count(int row, int column)
{

    int i, j;
    int number;
    int total_zero = 0;
    int total_one = 0;
    int count_zero = 0;
    int count_one = 0;

    printf("Enter numbers zero and one\n");

    for (i = 1; i <= row; i++)
    {

        count_zero = 0;
        count_one = 0;

        for (j = 1; j <= column; j++)
        {
            scanf("%d", &number);
            if (number != 0 && number != 1)
            {
                printf("Enter the valid number (0 or 1)\n");
                return;
            }

            if (number == 0)
            {
                count_zero++;
                total_zero++;
            }
            else if (number == 1)
            {
                count_one++;
                total_one++;
            }
        }
        printf("Row %d: Zeros are %d and Ones are %d\n", i, count_zero, count_one);
    }
    printf("Total Row %d has Total zeros %d and total ones  %d\n", row, total_zero, total_one);
}