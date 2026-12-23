#include <stdio.h>

int main()
{

    char word[50];

    printf("Enter the string:\n");

    fgets(word, sizeof(word), stdin);

    int i, j;

    int count = 0;

    for (i = 0; word[i] != '\0'; i++)
    {

        if (word[i] == '*' || word[i] == '\n')
        {
            continue;
        }

        count = 1;

        for (j = i + 1; word[j] != '\0'; j++)
        {

            if (word[i] == word[j])
            {
                count++;
                word[j] = '*';
            }
        }

        printf("%c = %d\n", word[i], count);
    }
    return 0;
}