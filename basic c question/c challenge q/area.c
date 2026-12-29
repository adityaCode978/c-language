#include <stdio.h>
int main() {
    double pi = 3.14159;
    double radius, area;
    printf("Enter the radius of the circle:");
    scanf("%lf", &radius);
    area = pi * radius * radius;
    printf("The area of the circle is: %.2lf\n", area);

    return 0;
}