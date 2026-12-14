#include <stdio.h>

int main() {
    int num, digit;
    int count = 0;
    int sum = 0;
    long long product = 1; // Use long long to prevent overflow for larger numbers

    printf("Enter an integer: ");
    scanf("%d", &num);

    // Handle negative numbers by making them positive
    if (num < 0) {
        num = -num;
    }

    // Special case if the user enters 0
    if (num == 0) {
        count = 1;
        sum = 0;
        product = 0;
    } else {
        while (num > 0) {
            digit = num % 10;   // Extract the last digit
            count++;            // Increment digit count
            sum += digit;       // Add digit to sum
            product *= digit;   // Multiply digit into product
            num /= 10;          // Remove the last digit
        }
    }

    printf("Number of digits: %d\n", count);
    printf("Sum of digits: %d\n", sum);
    printf("Product of digits: %lld\n", product);

    return 0;
}
