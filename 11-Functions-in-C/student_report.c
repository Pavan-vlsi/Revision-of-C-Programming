#include<stdio.h>
float sub[5],highest,lowest;
int i;
float total=0.0;
float avg=0.0;
void getmarks()
{
    printf("Enter the marks of 5 subjects of a student\n");
    for(i=0;i<5;i++)
    {   printf("sub%d:",i);
        scanf("%f",&sub[i]);
    }
}
float calculatetotal()
{  
    for(i=0;i<5;i++)
    {
        total+=sub[i];
    }
    return total;
}
float calculateaverage()
{
   
    avg=total/5;
    return avg;
}
void findhighlow()
{
    highest=lowest=sub[0];
    for(i=1;i<=4;i++)
    {
        if (sub[i]>highest)
        highest=sub[i];
        else if(sub[i]<lowest)
        lowest=sub[i];     
    }
}
void displayresult()
{   int pass,fail;
    pass=fail=0;
    for(i=0;i<5;i++)
    {
        if(sub[i]>=35)
        pass+=1;
        else
        fail+=1;
    }
    
        if (fail>0)
        printf("\nResult:Fail");
        else
        printf("\nResult:Pass");
}
void main()
{
    getmarks();
    total=calculatetotal();
    printf("\nTotal Marks:%.2f",total);
    avg=calculateaverage();
    printf("\nAverage:%.2f",avg);
    findhighlow();
    printf("\nHighest marks:%.2f",highest);
    printf("\nLowest marks:%.2f",lowest);
    displayresult();

}