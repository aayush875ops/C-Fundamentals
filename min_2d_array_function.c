#include<stdio.h>

void min_2Darray(int row,int col);
int main(){

    int row,col;

    printf("enter the row and column for 2D array\n");
    scanf("%d %d",&row,&col);

    if(row<=0 || col<=0){
        printf("error: enter valid input\n");
        return 0;
    }

    min_2Darray(row,col);

    return 0;
}

void min_2Darray(int row,int col){

    int arr[row][col];
    int found_row =0;
    int found_col=0;

    int i,j;

    printf("Enter the 2D array\n");
    for(i=0;i<row;i++){

        for(j=0;j<col;j++)
        scanf("%d",&arr[i][j]);
    }

    int min=arr[0][0];

    for(i=0;i<row;i++){

        for(j=0;j<col;j++){
        if(min>arr[i][j]){
            min=arr[i][j];
            found_row = i;
            found_col=j;
        }
    }
    }
    printf("Minimum number in 2D array is %d at index arr[%d][%d]\n",min,found_row,found_col);


}
