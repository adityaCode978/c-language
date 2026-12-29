#include <stdio.h>
int main() {
    double pi = 3.14159;
    double radius, circumference;
    printf("Enter the radius of the circle:");
    scanf("%lf", &radius);
    circumference = 2 * pi * radius;
    printf("The circumference of the circle is: %.2lf\n", circumference);
    return 0;
}