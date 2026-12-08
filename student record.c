#include <stdio.h>
#include <string.h>

struct Student
{
    int roll;
    char name[50];
    char usn[20];
    float marks;
};

int main()
{
    struct Student s[100];
    int n = 0, choice, i;
    char searchUSN[20];
    int found;

    while (1)
    {
        printf("\n\n1. Insert Student");
        printf("\n2. Search Student");
        printf("\n3. Display Students");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter Roll Number: ");
                scanf("%d", &s[n].roll);

                printf("Enter Name: ");
                scanf(" %[^\n]", s[n].name);

                printf("Enter USN: ");
                scanf("%s", s[n].usn);

                printf("Enter Marks: ");
                scanf("%f", &s[n].marks);

                n++;

                printf("Student record inserted successfully");
                break;

            case 2:
                printf("Enter USN to search: ");
                scanf("%s", searchUSN);

                found = 0;

                for (i = 0; i < n; i++)
                {
                    if (strcmp(s[i].usn, searchUSN) == 0)
                    {
                        printf("\nStudent Found");
                        printf("\nRoll Number: %d", s[i].roll);
                        printf("\nName: %s", s[i].name);
                        printf("\nUSN: %s", s[i].usn);
                        printf("\nMarks: %.2f", s[i].marks);

                        found = 1;
                        break;
                    }
                }