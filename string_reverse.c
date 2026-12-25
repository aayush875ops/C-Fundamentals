#include <stdio.h>

int main()
{

    char word[50];

    printf("Enter the string:\n");

    fgets(word, sizeof(word), stdin);

    int i;
    int length = 0;

    for (i = 0; word[i] != '\0' && word[i] != '\n'; i++)
    {
        length++;
    }
    word[length] = '\0';

    int left = 0;
    int right = length - 1;

    char temp;

    while (left < right)
    {

        temp = word[left];
        word[left] = word[right];
        word[right] = temp;

        left++;
        right--;
    }

    printf("Reverse String : %s", word);

    return 0;
}