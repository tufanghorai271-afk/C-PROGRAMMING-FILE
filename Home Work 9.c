#include <stdio.h>

struct Person
{
    char name[50];
    int id;
    char department[50];
    char type[20];
};

int main()
{
    struct Person p[100];
    int n, i;

    printf("Enter number of people: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of person %d\n", i + 1);

        printf("Enter name: ");
        scanf(" %49[^\n]", p[i].name);

        printf("Enter ID: ");
        scanf("%d", &p[i].id);

        printf("Enter department: ");
        scanf(" %49[^\n]", p[i].department);

        printf("Enter type (Student/Teacher/Staff): ");
        scanf("%19s", p[i].type);
    }

    printf("\n--- College Information ---\n");

    for (i = 0; i < n; i++)
    {
        printf("\nName: %s", p[i].name);
        printf("\nID: %d", p[i].id);
        printf("\nDepartment: %s", p[i].department);
        printf("\nType: %s\n", p[i].type);
    }

    return 0;
}