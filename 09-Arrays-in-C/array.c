#include<stdio.h>
#include<conio.h>
void main()
{
    int a[10],i,sum,largest,smallest;
    sum=0;
    printf("Enter the integer elements for array:");
    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
        
    }
    printf("Elements of the array:");
    largest=smallest=a[0];
    for(i=0;i<10;i++)
    {   sum+=a[i];
        printf("\n%d",a[i]);
        if(a[i]>largest)
            largest=a[i];
        if(a[i]<smallest)
            smallest=a[i];
    }
    printf("\nThe sum of all the elements of an array:%d",sum);
    printf("\nThe largest element of the array:%d",largest);
    printf("\nThe smallest element of the array:%d",smallest);

}