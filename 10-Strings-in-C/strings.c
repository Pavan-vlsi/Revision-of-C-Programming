#include<stdio.h>
#include<string.h>
void main()
{
    char first[10],second[10],copy[10],copyl[10];
    printf("Enter the First string:\n");
    scanf("%s",first);
    printf("Enter the Second string:\n");
    scanf("%s",second);
    printf("\nLength of the first string is:%d",strlen(first));
    printf("\nLength of the second string is:%d",strlen(second));
    strcpy(copy,first);
    printf("\nCopy of the first string is :\n%s",copy);
    strncpy(copyl,second,3);
    printf("\ncopy of an sceond strings of only specified size(3):\n%s",copyl);
    printf("\nstring concatenation of first with second:\n%s",strcat(copy,second));
    printf("\ncomparision of two strings:\n%d",strcmp(first,second));

}