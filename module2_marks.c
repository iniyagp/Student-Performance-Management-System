#include <stdio.h>
#include "student.h"

void enterMarks(struct Student *s)
{
    int i;

    printf("\n===== ENTER SUBJECT MARKS =====\n");

    for(i = 0; i < SUBJECTS; i++)
    {
        do
        {
            printf("Enter Subject %d Marks: ", i + 1);
            scanf("%d", &s->marks[i]);

            if(s->marks[i] < 0 || s->marks[i] > 100)
            {
                printf("Invalid Marks! Enter between 0 and 100.\n");
            }

        } while(s->marks[i] < 0 || s->marks[i] > 100);
    }

    calculateGrade(s);

    printf("\nMarks Entered Successfully!\n");
}

void calculateGrade(struct Student *s)
{
    auto int sum = 0;

    register int i;

    for(i = 0; i < SUBJECTS; i++)
    {
        sum = sum + s->marks[i];
    }

    s->total = sum;

    s->average = sum / (float)SUBJECTS;

    if(s->average >= 90)
        s->grade = 'O';

    else if(s->average >= 80)
        s->grade = 'A';

    else if(s->average >= 70)
        s->grade = 'B';

    else if(s->average >= 60)
        s->grade = 'C';

    else if(s->average >= 50)
        s->grade = 'D';

    else
        s->grade = 'F';
}
