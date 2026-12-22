#ifndef STUDENT_H
#define STUDENT_H

#define MAX 50
#define SUBJECTS 5


union Identification
{
    char aadhaarRef[20];
    char collegeID[20];
};


struct Student
{
    int regNo;

    char name[50];

    char department[30];

    int marks[SUBJECTS];

    int total;

    float average;

    char grade;

    int idType;

    union Identification id;
};


extern int totalStudents;



void addStudent(struct Student *s);

void enterMarks(struct Student *s);

void calculateGrade(struct Student *s);

void displayResult(struct Student *s);

void findTopper(struct Student s[], int n);

void generateReport(struct Student s[], int n);

void saveRecords(struct Student s[], int n);

int loadRecords(struct Student s[]);

#endif
