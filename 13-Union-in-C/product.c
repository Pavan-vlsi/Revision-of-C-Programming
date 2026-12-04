#include<stdio.h>
union prod
{
    int id;
    char category;
    float price;
};
int main()
{
    union prod p;
    printf("enter the product id:");
    scanf("%d",&p.id);
    printf("Product ID:%d",p.id);
    printf("\nSize of union: %zu bytes\n", sizeof(union prod));
    printf("enter the product category:");
    scanf(" %c",&p.category);
    printf("Product category: %c",p.category);
    printf("\nSize of union: %zu bytes\n", sizeof(union prod));
    printf("enter the product price:");
    scanf("%f",&p.price);
    printf("Product Price:%.2f",p.price);
    printf("\nSize of union: %zu bytes\n", sizeof(union prod));
    return 0
}
