#include <stdio.h>
#include "student.h"

void displayResult(struct Student *s)
{
    int i;

    printf("\n========== STUDENT RESULT ==========\n");

    printf("Register Number: %d\n", s->regNo);
    printf("Name: %s\n", s->name);
    printf("Department: %s\n", s->department);

    if(s->idType == 1)
        printf("Aadhaar Reference: %s\n", s->id.aadhaarRef);
    else
        printf("College ID: %s\n", s->id.collegeID);

    printf("\nSubject-wise Marks:\n");

    for(i = 0; i < SUBJECTS; i++)
    {
        printf("Subject %d: %d\n", i + 1, s->marks[i]);
    }

    printf("\nTotal: %d\n", s->total);
    printf("Average: %.2f\n", s->average);
    printf("Grade: %c\n", s->grade);

    if(s->grade == 'N')
        printf("Status: Marks Not Entered\n");
    else if(s->grade == 'F')
        printf("Status: Needs Improvement\n");
    else
        printf("Status: Passed\n");

    printf("====================================\n");
}

void findTopper(struct Student s[], int n)
{
    int i;
    int topper = -1;

    if(n == 0)
    {
        printf("\nNo Student Records Available!\n");
        return;
    }

    for(i = 0; i < n; i++)
    {
        if(s[i].grade != 'N')
        {
            if(topper == -1 ||
               s[i].average > s[topper].average)
            {
                topper = i;
            }
        }
    }

    if(topper == -1)
    {
        printf("\nEnter Marks Before Finding Topper!\n");
        return;
    }

    printf("\n========== CLASS TOPPER ==========\n");

    printf("Name: %s\n", s[topper].name);
    printf("Register Number: %d\n", s[topper].regNo);
    printf("Average: %.2f\n", s[topper].average);
    printf("Grade: %c\n", s[topper].grade);

    printf("==================================\n");
}

void generateReport(struct Student s[], int n)
{
    int i;
    int passed = 0;
    int failed = 0;
    int notEntered = 0;

    float classTotal = 0;

    if(n == 0)
    {
        printf("\nNo Student Records Available!\n");
        return;
    }

    printf("\n======= CLASS PERFORMANCE REPORT =======\n");

    for(i = 0; i < n; i++)
    {
        if(s[i].grade == 'N')
        {
            notEntered++;
        }
        else
        {
            classTotal += s[i].average;

            if(s[i].grade == 'F')
                failed++;
            else
                passed++;
        }
    }

    printf("\nTotal Students: %d\n", n);
    printf("Passed Students: %d\n", passed);
    printf("Failed Students: %d\n", failed);
    printf("Marks Not Entered: %d\n", notEntered);

    if(passed + failed > 0)
    {
        printf("Class Average: %.2f\n",
               classTotal / (passed + failed));
    }

    printf("========================================\n");
}
