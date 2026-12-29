#include <stdio.h>
int main() {
    float a, b, product;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);
    product = a * b;
    printf("Product of %.2f and %.2f is %.2f\n", a, b, product);

     return 0;
}