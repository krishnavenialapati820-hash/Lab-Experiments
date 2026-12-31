
#include <stdio.h>
#include <stdlib.h>

struct student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct student s[100], temp;
    FILE *fp;
    int choice, n, i, roll, found;

    while (1)
    {
        printf("\n\n--- STUDENT RECORD MANAGEMENT ---");
        printf("\n1. Add Student");
        printf("\n2. Display Students");
        printf("\n3. Search Student");
        printf("\n4. Update Student");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                fp = fopen("student.dat", "ab");

                printf("Enter number of students: ");
                scanf("%d", &n);

                for (i = 0; i < n; i++)
                {
                    printf("\nEnter Roll Number: ");
                    scanf("%d", &s[i].roll);

                    printf("Enter Name: ");
                    scanf(" %49[^\n]", s[i].name);

                    printf("Enter Marks: ");
                    scanf("%f", &s[i].marks);

                    fwrite(&s[i], sizeof(s[i]), 1, fp);
                }

                fclose(fp);
                printf("\nRecords added successfully!");
                break;

            case 2:
                fp = fopen("student.dat", "rb");

                if (fp == NULL)
                {
                    printf("\nNo records found!");
                    break;
                }

                printf("\n--- Student Details ---");

                while (fread(&temp, sizeof(temp), 1, fp))
                {
                    printf("\nRoll Number: %d", temp.roll);
                    printf("\nName: %s", temp.name);
                    printf("\nMarks: %.2f\n", temp.marks);
                }

                fclose(fp);
                break;

            case 3:
                fp = fopen("student.dat", "rb");

                if (fp == NULL)
                {
                    printf("\nNo records found!");
                    break;
                }

                printf("\nEnter Roll Number to Search: ");
                scanf("%d", &roll);

                found = 0;

                while (fread(&temp, sizeof(temp), 1, fp))
                {
                    if (temp.roll == roll)
                    {
                        printf("\nStudent Found!");
                        printf("\nRoll Number: %d", temp.roll);
                        printf("\nName: %s", temp.name);
                        printf("\nMarks: %.2f", temp.marks);
                        found = 1;
                        break;
                    }
                }

                if (!found)
                    printf("\nStudent Not Found!");

                fclose(fp);
                break;

            case 4:
                fp = fopen("student.dat", "rb");

                if (fp == NULL)
                {
                    printf("\nNo records found!");
                    break;
                }

                FILE *ft;
                ft = fopen("temp.dat", "wb");

                printf("\nEnter Roll Number to Update: ");
                scanf("%d", &roll);

                found = 0;

                while (fread(&temp, sizeof(temp), 1, fp))
                {
                    if (temp.roll == roll)
                    {
                        printf("Enter New Name: ");
                        scanf(" %49[^\n]", temp.name);

                        printf("Enter New Marks: ");
                        scanf("%f", &temp.marks);

                        found = 1;
                    }

                    fwrite(&temp, sizeof(temp), 1, ft);
                }

                fclose(fp);
                fclose(ft);

                remove("student.dat");
                rename("temp.dat", "student.dat");

                if (found)
                    printf("\nRecord Updated Successfully!");
                else
                    printf("\nStudent Not Found!");

                break;

            case 5:
                exit(0);

            default:
                printf("\nInvalid Choice!");
        }
    }

    return 0;
}
