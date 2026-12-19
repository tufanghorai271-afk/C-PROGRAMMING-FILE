#include <stdio.h>

int main()
{
    int n, temp, digit, sum = 0;
    int count = 0, power, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    if (n < 0)
    {
        printf("Not an Armstrong number");
        return 0;
    }

    int t = n;

    do
    {
        count++;
        t = t / 10;
    } while (t != 0);

    temp = n;

    while (temp > 0)
    {
        digit = temp % 10;
        power = 1;

        for (i = 1; i <= count; i++)
            power = power * digit;

        sum = sum + power;
        temp = temp / 10;
    }

    if (sum == n)
        printf("Armstrong number");
    else
        printf("Not an Armstrong number");

    return 0;
}