#include<stdio.h>
#include<conio.h>
float add()
{
    float a,b,c;
    printf("\nEnter two numbers to add:\n");
    scanf("%f %f",&a,&b);
    c=a+b;
    return c;
}

void main()
{
    float res1,res2;
    res1=add();
    printf("sum is:%f",res1);
    res2=add();
    printf("sum is:%f",res2);
}