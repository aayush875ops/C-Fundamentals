#include<stdio.h>
void column_sum(int row,int col);
int main (){

    int row,col;

    printf("Enter the row and column for 2D array\n");
    scanf("%d %d",&row,&col);

    if(row<=0 || col<=0){
        printf("Error: Invalid input\n");
        return 0;
    }

    column_sum(row,col);



    return 0;
}

void column_sum(int row,int col){

    int arr[row][col];

    int i,j;

     printf("Enter the elements of the array:\n");
    for(i=0;i<row;i++){

        for(j=0;j<col;j++){
            scanf("%d",&arr[i][j]);
        }
    }

    int sum=0;

     for(i=0;i<col;i++){
           sum=0;
        for(j=0;j<row;j++){
            sum += arr[j][i];
        }
        printf("Sum of Column : %d is %d\n",i+1,sum);
    }

}