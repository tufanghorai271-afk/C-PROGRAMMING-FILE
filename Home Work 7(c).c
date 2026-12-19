#include <stdio.h>

int main()
{
    int a[100], n, i, x;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to insert: ");
    scanf("%d", &x);

    a[n] = x;
    n++;

    printf("Updated array: ");

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}