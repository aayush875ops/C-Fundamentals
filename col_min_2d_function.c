#include<stdio.h>
#include<limits.h>

void min_columnWise(int row,int col);

int main(){

    int row,col;


    printf("Enter the row and column for 2D Matrix\n");

    scanf("%d %d",&row,&col);


    if(row<=0 || col<=0){
        printf("Error: Enter the valid input\n");
        return 0;
    }

    min_columnWise(row,col);

    return 0;
}

void min_columnWise(int row,int col){

    int i,j;

    int arr[row][col];

    printf("Enter the elements of the %dx%d matrix:\n", row, col);
    for(i=0;i<row;i++){

        for(j=0;j<col;j++){
            scanf("%d",&arr[i][j]);
        }
    }

    int min;

    for(i=0;i<col;i++){

        min = INT_MAX;

        for(j=0;j<row;j++){

            if(min > arr[j][i]){
                min = arr[j][i];
            }  
        }
        printf("Minimum Element in Column: %d is  %d\n",i+1,min);
    }
}