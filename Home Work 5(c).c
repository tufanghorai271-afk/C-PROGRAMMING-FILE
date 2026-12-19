#include <stdio.h>

void temperature(float t)
{
    if (t >= 30)
        printf("Hot");
    else
        printf("Cold");
}

int main()
{
    float t;

    printf("Enter temperature: ");
    scanf("%f", &t);

    temperature(t);

    return 0;
}