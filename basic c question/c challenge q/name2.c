#include <stdio.h>
int main() {
    int age;
    char fname[20], lname[20];
    printf("Enter your first name :");
    scanf("%s", fname);
    printf("Enter your Last name :");
    scanf("%s", lname);
    printf("Enter your age :");
    scanf("%d", &age);
    printf("hello %s %s, you are %d years old.", fname , lname, age);

    return 0;
}