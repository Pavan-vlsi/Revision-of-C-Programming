#include<stdio.h>
int main()
{
    int num;
    printf("Enter the number:\n");
    scanf("%d",&num);
    if(num==0)
        printf("%d is zero",num);
    else if(num>0)
        printf("\n%d is greater than zero",num);
    else
        printf("\n%d is lesser than zero",num);
    if(num%2==0)
        printf("\n%d is even number",num);
    else
        printf("\n%d is odd number",num);
    if(num%5==0 && num%11==0)
        printf("\n%d is divisible by 5 and 11",num);
    else
        printf("\n%d is not divisible by 5 and 11",num);
    return 0;
}
