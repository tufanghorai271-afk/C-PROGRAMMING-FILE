#include <stdio.h>

int myPow(int base, int exponent)
{
    int result = 1, i;

    for (i = 1; i <= exponent; i++)
    {
        result = result * base;
    }

    return result;
}

int main()
{
    int a, b;

    printf("Enter base and exponent: ");
    scanf("%d %d", &a, &b);

    printf("Answer = %d", myPow(a, b));

    return 0;
}