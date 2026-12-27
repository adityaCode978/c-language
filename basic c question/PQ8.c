/*
If a four-digit number is input through the keyboard, write a
program to obtain the sum of the first and last digit of this
number.
*/
#include <stdio.h>
int main() {
    int num, first_digit, last_digit, sum;
    printf("Enter a four-digit number:");
    scanf("%d", &num);
    first_digit = num / 1000; // Extracting the first digit
    last_digit = num % 10;     // Extracting the last digit
    sum = first_digit + last_digit; // Calculating the sum
    printf("Sum of first and last digit = %d", sum);
    return 0;
}