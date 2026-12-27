#include <stdio.h>
int main() {
    int num;
    printf("enter a number:");
    scanf("%d", &num);

    printf("now I am letting you on a secret:");
    printf("\n you entered: %d", num);

    return 0;
}