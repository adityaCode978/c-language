#include <stdio.h>
int main() {
    int a;
    float b;
    double c;
    char d;
    printf("enter an Integer, float, double and character :");
    scanf("%d %f %lf %c", &a, &b, &c, &d);
    printf("the integer is %d\n", a);
    printf("the float is %f\n", b); 
    printf("the double is %lf\n", c);
    printf("the character is %c\n", d);

    return 0;
}