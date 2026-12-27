/*
The distance between two cities (in km.) is input through the 
keyboard. Write a program to convert and print this distance 
in meters, feet, inches and centimeters. 
*/



#include<stdio.h>
int main() {
int km;

printf("enter the value of distance in km :");
scanf("%d",&km);

//convert km to cm 
int cm;
cm = km*100000;
printf("conveting km to cm: %d \n",cm);

//convert km to m 
int m;
m = km*1000;
printf("conveting km to m: %d \n",m);

//convert km to inch 
int inch;
inch = km*39370;
printf("conveting km to inch: %d \n",inch);

//convert km to feet
int feet;
feet = km*3280;
printf("conveting km to feet: %d \n",feet);

return 0;

}