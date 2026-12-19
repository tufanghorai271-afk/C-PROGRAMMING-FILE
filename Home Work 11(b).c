#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, i;

    p = (int *)calloc(500, sizeof(int));

    if (p == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for (i = 0; i < 500; i++)
    {
        p[i] = i + 1;
    }

    printf("First 500 natural numbers:\n");

    for (i = 0; i < 500; i++)
    {
        printf("%d ", p[i]);

        if ((i + 1) % 10 == 0)
            printf("\n");
    }

    free(p);

    return 0;
}