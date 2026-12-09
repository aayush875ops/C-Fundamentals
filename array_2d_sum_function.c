#include<stdio.h>

int sum(int row,int column);

int main(){

    int row,col;

    printf("Enter the rows and columns for 2D array\n");
    scanf("%d %d",&row,&col);

    if(row<=0 || col <=0){
        printf("Error: enter valid input\n");
        return 0;
    }

   int result = sum(row,col);

    
   printf("Sum of 2D Array = %d\n",result);


    return 0;
}

int sum(int row,int column){

    int arr[row][column];

    int i,j;

    for(i=0;i<row;i++){

        for(j=0;j<column;j++){
            scanf("%d", &arr[i][j]);
        }
    }


    int sum=0;

    printf("\n--- 2D Array ---\n");
   for(i=0;i<row;i++){

        for(j=0;j<column;j++){

        sum += arr[i][j];
        printf("%d ",arr[i][j]);
        }

        printf("\n");

    }
        return sum;
}