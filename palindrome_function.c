#include<stdio.h>

int palindrome(int number);

int main(){

    int number;

    printf("Enter the valid number\n");
    scanf("%d",&number);

    if(number<=0){
        printf("Enter valid number\n");
        return 0;
    }
      int result = palindrome(number);

      if(number==result){
        printf("Palindrome Number\n");
      }
      else{
        printf("Not Palindrome number\n");
      }

        return 0;
    
}

    int palindrome(int number){

        int digit,reverse=0;
        int original;

        original = number;

        while(original>0){

            digit = original % 10;
            reverse = reverse * 10 + digit;
             original /= 10;
        }

        return reverse;
    }
