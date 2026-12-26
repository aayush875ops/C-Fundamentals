#include<stdio.h>
int main(){

    char word[50];

    printf("Enter the string:\n");

    fgets(word,sizeof(word),stdin);

    char word1;
    int found=0;
    int i=0;
    int count=0;

    printf("Enter the character to search:\n");

    scanf(" %c",&word1);

    while(word[i] != '\0' && word[i] != '\n'){

        if(word[i] == word1){
            count++;
            found = 1;
        
        }
        i++;
    }
    if(found != 0){
        printf("%c is found %d times\n",word1,count);
    }
    else{
        printf("%c is not found in %s",word1,word);
    }
    return 0;
}