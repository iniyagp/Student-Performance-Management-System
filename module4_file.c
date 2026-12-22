#include <stdio.h>
#include "student.h"

void saveRecords(struct Student s[], int n)
{
    FILE *fp;

    fp = fopen("students.dat", "wb");

    if(fp == NULL)
    {
        printf("\nUnable to Open File!\n");
        return;
    }

    fwrite(s, sizeof(struct Student), n, fp);

    fclose(fp);

    printf("\nStudent Records Saved Successfully!\n");
}

int loadRecords(struct Student s[])
{
    FILE *fp;

    int count;

    fp = fopen("students.dat", "rb");

    if(fp == NULL)
    {
        printf("\nNo Previous Records Found!\n");
        return 0;
    }

    count = fread(s, sizeof(struct Student), MAX, fp);

    fclose(fp);

    printf("\nStudent Records Loaded Successfully!\n");

    return count;
}
