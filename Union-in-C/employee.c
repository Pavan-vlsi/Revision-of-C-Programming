#include<stdio.h>
union employee
{
    int id;
    float salary;
    char grade;
};
int main()
{
    union employee e;
    printf("Enter Employee ID:\n");
    scanf("%d",&e.id);
    printf("Employee ID:%d",e.id);
    printf("\nEnter Employee salary:");
    scanf("%f",&e.salary);
    printf("Employee Salary:%.2f",e.salary);
    printf("\nEnter Employee grade:");
    scanf(" %c",&e.grade);
    printf("Employee Grade: %c",e.grade);
    return 0;
}