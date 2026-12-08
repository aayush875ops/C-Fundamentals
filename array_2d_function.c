#include<stdio.h>
void array_2D(int row,int col);
int main(){


    int row,col;


    printf("Enter the row and column\n");
    scanf("%d %d",&row,&col);

    if(row<=0 || col <=0){
        printf("Error: Enter the valid input\n");
        return 0;
    }

    array_2D(row,col);

    return 0;
    

}
void array_2D(int row,int col){


    int i,j;
    int arr[row][col];
    

    for(i=0;i<row;i++){

        for(j=0;j<col;j++){
            scanf("%d",&arr[i][j]);
        }
    }

    printf("\n---2D Array----\n");

   for(i=0;i<row;i++){

        for(j=0;j<col;j++){
            printf("%d ",arr[i][j]);
}
       printf("\n");
   }

}