#include <stdio.h>

int main()
{
    FILE *fp;
    char str[200];
    int count = 0, i;

    fp = fopen("data.txt", "r");

    if (fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    while (fgets(str, sizeof(str), fp) != NULL)
    {
        for (i = 0; str[i] != '\0'; i++)
        {
            if (str[i] == 'a' || str[i] == 'e' ||
                str[i] == 'i' || str[i] == 'o' ||
                str[i] == 'u' || str[i] == 'A' ||
                str[i] == 'E' || str[i] == 'I' ||
                str[i] == 'O' || str[i] == 'U')
            {
                count++;
            }
        }
    }

    fclose(fp);

    fp = fopen("data.txt", "w");

    if (fp == NULL)
    {
        printf("Cannot open file");
        return 1;
    }

    fprintf(fp, "%d", count);

    fclose(fp);

    printf("Number of vowels = %d", count);

    return 0;
}