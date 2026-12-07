#include <stdio.h>
#include <limits.h>

void second_largest(int arr[], int number);
int main()
{

    int number;

    printf("Enter the number\n");
    scanf("%d", &number);
    if (number <= 0)
    {
        printf("Error enter valid input\n");
        return 0;
    }

    int arr[number];

    for (int i = 0; i < number; i++)
    {

        scanf("%d", &arr[i]);
    }

    second_largest(arr, number);
    return 0;
}
void second_largest(int arr[], int number)
{

    int i;
    int largest = INT_MIN;
    int second_max = INT_MIN;
    int found = -1;
    int found2 = -1;

    for (i = 0; i < number; i++)
    {

        if (arr[i] > largest || found == -1)
        {
            second_max = largest;
            largest = arr[i];
            found2 = found;
            found = i;
        }
        else if ((arr[i] > second_max || found2 == -1) && arr[i] != largest)
        {
            second_max = arr[i];
            found2 = i;
        }
    }

    printf("Largest number is %d at index %d\n", largest, found);

    if (found2 == -1)
    {
        printf("No distinct second largest number found.\n");
    }
    else
    {
        printf("Second largest number is %d at index %d\n", second_max, found2);
    }
}