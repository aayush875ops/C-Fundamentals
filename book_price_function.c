
#include <stdio.h>

void book_price(int price[], int number);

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
    printf("Enter %d book prices:\n", number);
    int price[number];

    for (int i = 0; i < number; i++)
    {
        scanf("%d", &price[i]);
    }

    book_price(price, number);

    return 0;
}

void book_price(int price[], int number)
{

    int found = -1;
    int i;
    int target;

    printf("Enter the price of book\n");
    scanf("%d", &target);

    for (i = 0; i < number; i++)
    {
        if (price[i] == target)
        {
            found = i;
            break;
        }
    }
    if (found != -1)
    {
        printf("Price of book %d is at index %d\n", target, found);
    }
    else
    {
        printf("Price of book is not in list\n");
    }

    int max = price[0];
    int min = price[0];

    for (i = 1; i < number; i++)
    {
        if (price[i] > max)
        {
            max = price[i];
        }
        if (price[i] < min)
        {
            min = price[i];
        }
    }
    printf("Maximum price of book is %d\n", max);
    printf("Minimum price of book is %d\n", min);
}