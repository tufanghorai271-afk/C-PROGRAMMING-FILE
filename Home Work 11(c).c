#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p;

    p = (int *)malloc(sizeof(int));

    *p = 100;

    // Memory is not freed.

    return 0;
}