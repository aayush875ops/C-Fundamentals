#include<stdio.h>
void employee_totalhours(int employee,int days);
int main(){

    int employee;
    int days;
   

    printf("Enter the employee\n");
    scanf("%d",&employee);

    printf("Enter the days\n");
    scanf("%d",&days);
    
    if(employee<=0 || days <=0){
        printf("Enter the valid input\n");
        return 0;
    }

   employee_totalhours(employee,days);
    
return 0;
}

void employee_totalhours(int employee,int days){

    int i,j;
    int daily_hours;
    int total_hours=0;

    for(i=1;i<=employee;i++){


        total_hours=0;

        for(j=1;j<=days;j++){
            scanf("%d",&daily_hours);

            total_hours += daily_hours;
        }

        if(total_hours>=40){
            printf("Employee %d: Total Hours is %d , Target completed\n",i,total_hours);
        }
        else{
            printf("Employee %d: Total Hours is %d , Target not completed\n",i,total_hours);
        }
    }
    
}