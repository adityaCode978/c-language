/*
Temperature of a city in Fahrenheit degrees is input through 
the keyboard. Write a program to convert this temperature 
into Centigrade degrees. 
*/

#include<stdio.h>
int main() {
    float f , c , d;
    printf("enter the value of f \n");
    scanf("%f",&f);

    c = f - 32;
    d = c * 5/9;
    
    printf("enter the value of centigrate : %f",d);




    return 0;
}