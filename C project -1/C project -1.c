#include <stdio.h>

int main()
{
    long long n, temp, reversed = 0;
    int digit, digitSum = 0, digitCount = 0;

    printf("Enter an integer: ");
    scanf("%lld", &n);

    temp = n;

    if (temp < 0)
        temp = -temp;

    if (temp == 0)
        digitCount = 1;

    while (temp > 0)
    {
        digit = temp % 10;
        digitSum += digit;
        digitCount++;
        reversed = reversed * 10 + digit;
        temp = temp / 10;
    }

    if (n < 0)
        reversed = -reversed;

    printf("Original Number = %lld\n", n);
    printf("Total Digits = %d\n", digitCount);
    printf("Sum of Digits = %d\n", digitSum);
    printf("Reversed Number = %lld\n", reversed);

    return 0;
}
