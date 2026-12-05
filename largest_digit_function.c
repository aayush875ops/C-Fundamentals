#include <stdio.h>

void largestnumber(int number);
int main()
{

    int number;

    printf("Enter the number\n");
    scanf("%d", &number);

    if (number <= 0)
    {
        printf("Enter the valid input\n");
        return 0;
    }

    largestnumber(number);

    return 0;
}

void largestnumber(int number)
{

    int digit;
    int max = 0;
    int count = 0;

    while (number > 0)
    {

        digit = number % 10;

        if (digit > max)
        {
            max = digit;
            count = 1;
        }
        else if (digit == max)
        {
            count++;
        }
        number /= 10;
    }

    printf("Largest digit in number is %d and it is repeated %d times\n", max, count);
}