#include<stdio.h>

void count_positive_negative(int row,int col);

int main(){

    int row,col;

    printf("Enter the row and column\n");
    scanf("%d %d",&row,&col);

    if(row<=0 || col <=0){
        printf("Error: invalid input\n");
        return 0;
    }

    count_positive_negative(row,col);

    return 0;

}

void count_positive_negative(int row,int col){

    int i,j;

    int count_positive=0;
    int count_negative=0;
    int count_zero=0;

    int arr[row][col];


    printf("Enter the %dx%d matrix\n",row,col);

    for(i=0;i<row;i++){

        for(j=0;j<col;j++){
            scanf("%d",&arr[i][j]);
        }
    }


    
    for(i=0;i<row;i++){

        for(j=0;j<col;j++){
            
            if(arr[i][j]>0){
                count_positive++;
            }
            else if(arr[i][j]<0){
                count_negative++;
            }else{
                count_zero++;
            }
        }
    }

    printf("Positive numbers: %d\nNegative numbers: %d\nZeros: %d\n", count_positive, count_negative, count_zero);
}