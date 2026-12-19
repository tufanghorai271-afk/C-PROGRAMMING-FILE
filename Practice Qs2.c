#include<stdio.h>
int main()
{
    int radius;
    printf("Enter radius of circle: ");
    scanf("%d", &radius);
    printf("Area of circle: %f\n", 3.14 * radius * radius);
    return 0;
}