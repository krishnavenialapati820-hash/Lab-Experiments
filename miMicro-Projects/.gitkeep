
#include <stdio.h>
#include <time.h>

int main()
{
    int d, m, y;
    int cd, cm, cy;
    int age, months, days;

    time_t t = time(NULL);
    struct tm *current = localtime(&t);

    // Get current date
    cd = current->tm_mday;
    cm = current->tm_mon + 1;
    cy = current->tm_year + 1900;

    printf("Enter Date of Birth (DD MM YYYY): ");
    scanf("%d %d %d", &d, &m, &y);

    // Calculate age
    age = cy - y;
    months = cm - m;
    days = cd - d;

    if (days < 0)
    {
        months--;
        days += 30;
    }

    if (months < 0)
    {
        age--;
        months += 12;
    }

    if (age < 0)
    {
        printf("Invalid Date of Birth!");
    }
    else
    {
        printf("\nYour Age is: %d Years, %d Months, %d Days",
               age, months, days);
    }

    return 0;
}
