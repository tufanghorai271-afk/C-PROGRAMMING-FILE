#include<stdio.h>
int main() {
    int marks;
    printf("Enter your marks(0-100): ");
    scanf("%d", &marks);
    marks<=30?printf("Fail\n"):printf("Pass\n");
    return 0;
}