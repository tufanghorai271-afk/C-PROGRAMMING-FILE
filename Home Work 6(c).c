#include <stdio.h>

int main()
{
    char alphabet[27];
    char *p;
    int i;

    for (i = 0; i < 26; i++)
        alphabet[i] = 'A' + i;

    alphabet[26] = '\0';

    p = alphabet;

    while (*p != '\0')
    {
        printf("%c ", *p);
        p++;
    }

    return 0;
}