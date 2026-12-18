#include <stdio.h>

int main(void) {
    long long n, temp, reversed = 0;
    int digit, digitSum = 0, digitCount = 0;
    int isNegative = 0;

    printf("Enter an integer: ");
    if (scanf("%lld", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    temp = n;

    if (temp < 0) {
        isNegative = 1;
        temp = -temp;
    }

    if (n == 0) {
        digitCount = 1;
    } else {
        while (temp > 0) {
            digit = temp % 10;
            digitSum += digit;
            digitCount++;
            reversed = reversed * 10 + digit;
            temp = temp / 10;
        }
    }

    printf("Original number: %lld\n", n);
    if (isNegative) {
        printf("(Number is negative, digits taken without the minus sign)\n");
    }
    printf("Total digits: %d\n", digitCount);
    printf("Sum of digits: %d\n", digitSum);
    printf("Reversed number: %s%lld\n", isNegative ? "-" : "", reversed);

    return 0;
}