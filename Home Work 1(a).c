#include<stdio.h>
int main() {
    int a, b, perimeter;
    printf("Enter length: ");
    scanf("%d", &a);
    printf("Enter width: ");
    scanf("%d", &b);
    perimeter = 2 * (a + b);
    printf("Perimeter of rectangle is: %d", perimeter);
    return 0;
}