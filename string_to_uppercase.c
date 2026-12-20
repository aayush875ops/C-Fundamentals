#include <stdio.h>

int main()
{

    char word[50];

    printf("Enter the String:\n");

    fgets(word, sizeof(word), stdin);

    int i = 0;

    int count = 0;

    while (word[i] != '\0' && word[i] != '\n')
    {

        if (word[i] >= 'a' && word[i] <= 'z')
        {
            word[i] = word[i] - 32;
            count++;
        }
        i++;
    }
    if (word[i] == '\n')
    {
        word[i] = '\0';
    }

    printf("Uppercase string: %s\nLowercase letters converted: %d\n", word, count);
    return 0;
}