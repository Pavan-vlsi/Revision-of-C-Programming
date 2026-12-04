#include <stdio.h>

void modify(int *ptr)
{
    *ptr = *ptr + 10;
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("\nBefore modification: %d", num);

    modify(&num);

    printf("\nAfter modification: %d", num);

    return 0;
}
