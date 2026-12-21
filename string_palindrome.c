#include <stdio.h>

int main()
{

    char word[50];
    int ispalindrome = 1;

    printf("Enter the string:\n");

    fgets(word, sizeof(word), stdin);

    int length = 0;

    while (word[length] != '\0' && word[length] != '\n')
    {
        length++;
    }
    word[length] = '\0';

    int left = 0;
    int right = length - 1;

    while (left < right)
    {

        if (word[left] != word[right])
        {
            ispalindrome = 0;
            break;
        }
        left++;
        right--;
    }
    if (ispalindrome != 0)
    {
        printf("Word is a Palindrome\n");
    }
    else
    {
        printf("Not Palindrome\n");
    }

    return 0;
}