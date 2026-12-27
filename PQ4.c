/*
The length & breadth of a rectangle and radius of a circle are 
input through the keyboard. Write a program to calculate the 
area & perimeter of the rectangle, and the area & 
circumference of the circle. 
*/


#include <stdio.h>

int main() {
    float length, breadth, radius;
    float rect_area, rect_peri, circle_area, circle_circ;
    float pi = 3.14;

    printf("Enter length and breadth of rectangle: ");
    scanf("%f %f", &length, &breadth);

    printf("Enter radius of circle: ");
    scanf("%f", &radius);

    rect_area = length * breadth;
    rect_peri = 2 * (length + breadth);
    circle_area = pi * radius * radius;
    circle_circ = 2 * pi * radius;

    printf("\nRectangle Area = %.2f\n", rect_area);
    printf("Rectangle Perimeter = %.2f\n", rect_peri);
    printf("Circle Area = %.2f\n", circle_area);
    printf("Circle Circumference = %.2f\n", circle_circ);

    return 0;
}