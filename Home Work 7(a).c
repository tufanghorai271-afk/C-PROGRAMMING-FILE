#include <stdio.h>

int main()
{
    int a[100], n, x, i, count = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter number to search: ");
    scanf("%d", &x);

    for (i = 0; i < n; i++)
    {
        if (a[i] == x)
            count++;
    }

    printf("%d occurs %d times", x, count);

    return 0;
}