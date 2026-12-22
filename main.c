#include <stdio.h>
#include "student.h"


int totalStudents = 0;

int main()
{
    struct Student students[MAX];

 
    static int studentCount = 0;

    auto int choice;
    auto int i;

    do
    {
        printf("\n========================================\n");
        printf(" STUDENT PERFORMANCE MANAGEMENT SYSTEM\n");
        printf("========================================\n");

        printf("1. Add Student\n");
        printf("2. Enter Subject Marks\n");
        printf("3. Display Student Results\n");
        printf("4. Find Class Topper\n");
        printf("5. Generate Performance Report\n");
        printf("6. Save Student Records\n");
        printf("7. Load Student Records\n");
        printf("8. Exit\n");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:

                if(studentCount >= MAX)
                {
                    printf("\nMaximum Student Limit Reached!\n");
                    break;
                }

                addStudent(&students[studentCount]);

                studentCount++;
                totalStudents++;

                break;

            case 2:

                if(studentCount == 0)
                {
                    printf("\nNo Students Available!\n");
                    break;
                }

                {
                    int reg, found = 0;

                    printf("\nEnter Register Number: ");
                    scanf("%d", &reg);

                    for(i = 0; i < studentCount; i++)
                    {
                        if(students[i].regNo == reg)
                        {
                            enterMarks(&students[i]);
                            found = 1;
                            break;
                        }
                    }

                    if(found == 0)
                        printf("\nStudent Not Found!\n");
                }

                break;

            case 3:

                for(i = 0; i < studentCount; i++)
                {
                    displayResult(&students[i]);
                }

                if(studentCount == 0)
                    printf("\nNo Student Records Available!\n");

                break;

            case 4:

                findTopper(students, studentCount);

                break;

            case 5:

                generateReport(students, studentCount);

                break;

            case 6:

                saveRecords(students, studentCount);

                break;

            case 7:

                studentCount = loadRecords(students);
                totalStudents = studentCount;

                break;

            case 8:

                printf("\nThank You! Exiting Application.\n");

                break;

            default:

                printf("\nInvalid Choice! Try Again.\n");
        }

    } while(choice != 8);

    return 0;
}
