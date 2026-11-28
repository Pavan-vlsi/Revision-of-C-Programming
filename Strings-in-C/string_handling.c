#include<stdio.h>
#include<string.h>
void main()
{
    char str1[10],str2[10],*str3[20];
    printf("Enter the first string:\n");
    scanf("%s",str1);
    printf("Enter the second string:\n");
    scanf("%s",str2);
    *str3=strlwr(str1);
    printf("Lower case of string1:\n%s",*str3);
    *str3=strupr(str1);
    printf("\nUpper case of string1:\n%s",*str3);
    *str3=strrev(str1);
    printf("\nReverse of string1:\n%s",*str3);
    *str3=strcat(str1,str2);
    printf("\nConcatenated string is:\n%s",*str3);
}