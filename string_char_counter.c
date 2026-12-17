#include<stdio.h>


int main(){

    char word[50];

    printf("Enter the string:\n");
    
    fgets(word,sizeof(word),stdin);

    int i=0;

    int vowel =0;
    int consonant =0;
    int digit =0;
    int space =0;
    int special =0;

    while(word[i] != '\0' && word[i] != '\n'){

        if(word[i]=='a' || word[i]=='e' || word[i]=='i' || word[i]=='o' || word[i]=='u' ||
           word[i]=='A' || word[i]=='E' || word[i]=='I' || word[i]=='O' || word[i]=='U'){
            vowel++;
           }
           else if((word[i] >= 'a' && word[i] <= 'z') || (word[i] >='A' && word[i] <= 'Z')){
            consonant++;
           }
           else if(word[i] >='0' &&  word[i] <='9'){
            digit++;
           }
           else if(word[i]==' '){
            space++;
           }else{
            special++;
           }
           i++;
    }

    printf("Vowels are %d\n Consonants are %d\n Digits are %d\n Spaces are %d\n Special Characters are %d\n",vowel,consonant,digit,space,special);

    return 0;
}