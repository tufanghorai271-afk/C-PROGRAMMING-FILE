#include <stdio.h>

struct Student
{
    char name[50];
    int marks;
    float cgpa;
    char course[30];
};

int main()
{
    struct Student s[5];
    FILE *fp;
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter student %d details\n", i + 1);

        printf("Name: ");
        scanf(" %49[^\n]", s[i].name);

        printf("Marks: ");
        scanf("%d", &s[i].marks);

        printf("CGPA: ");
        scanf("%f", &s[i].cgpa);

        printf("Course: ");
        scanf(" %29[^\n]", s[i].course);
    }

    fp = fopen("students.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    fprintf(fp, "%-20s %-10s %-10s %-20s\n",
            "Name", "Marks", "CGPA", "Course");

    for (i = 0; i < 5; i++)
    {
        fprintf(fp, "%-20s %-10d %-10.2f %-20s\n",
                s[i].name, s[i].marks,
                s[i].cgpa, s[i].course);
    }

    fclose(fp);

    printf("Student information saved successfully.");

    return 0;
}