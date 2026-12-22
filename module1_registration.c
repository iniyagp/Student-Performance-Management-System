#include <stdio.h>
#include "student.h"

void addStudent(struct Student *s)
{
    printf("\n===== STUDENT REGISTRATION =====\n");

    printf("Enter Register Number: ");
    scanf("%d", &s->regNo);

    printf("Enter Student Name: ");
    scanf(" %49[^\n]", s->name);

    printf("Enter Department: ");
    scanf(" %29[^\n]", s->department);

    printf("\n1. Aadhaar Reference");
    printf("\n2. College ID");

    printf("\nEnter Identification Type: ");
    scanf("%d", &s->idType);

    if(s->idType == 1)
    {
        printf("Enter Aadhaar Reference: ");
        scanf("%19s", s->id.aadhaarRef);
    }
    else
    {
        s->idType = 2;

        printf("Enter College ID: ");
        scanf("%19s", s->id.collegeID);
    }

    s->total = 0;
    s->average = 0;
    s->grade = 'N';

    printf("\nStudent Registered Successfully!\n");
}
