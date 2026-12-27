/*
Two numbers are input through the keyboard into two
locations C and D. Write a program to interchange the
contents of C and D.
*/
#include<stdio.h>
main(){

    //let say two number is c and d is integer.
    
    int C , D , A;

    printf("put the value of c and d :\n");
    scanf("%d %d", &C , &D );

   A = C;
   C = D;
   D = A;


 printf("the value of c and d is :%d  %d", C , D);

 return 0;

}