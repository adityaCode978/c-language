#include <stdio.h>
 int main() {
    int length, breadth;
    
    printf("Enter length and breadth of rectangle: ");
    scanf("%d %d", &length, &breadth);

    int perimeter = 2 * (length + breadth);
    printf("Perimeter of rectangle is: %d\n", perimeter);

    return 0;
 }