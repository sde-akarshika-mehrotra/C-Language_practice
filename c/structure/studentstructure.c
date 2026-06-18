#include<stdio.h>
#include<string.h>  // Required for strcmp

typedef struct student {
    int rollno;
    int year;
    char name[20];
    char department[50];
    char course[30];
} student;

// Function to compare department fields
void check(student s1, student s2) {
    if (strcmp(s1.department, s2.department) == 0) {
        printf("Both students are from the same department: %s\n", s1.department);
    } else {
        printf("Students are from different departments: %s and %s\n", s1.department, s2.department);
    }
}

int main() {
    student s1, s2;

    // Input for student 1
    printf("Enter details for student 1:\n");
    printf("Name: ");
    scanf(" %[^\n]", s1.name);
    printf("Roll No: ");
    scanf("%d", &s1.rollno);
    printf("Year: ");
    scanf("%d", &s1.year);
    printf("Department: ");
    scanf(" %[^\n]", s1.department);
    printf("Course: ");
    scanf(" %[^\n]", s1.course);

    // Input for student 2
    printf("\nEnter details for student 2:\n");
    printf("Name: ");
    scanf(" %[^\n]", s2.name);
    printf("Roll No: ");
    scanf("%d", &s2.rollno);
    printf("Year: ");
    scanf("%d", &s2.year);
    printf("Department: ");
    scanf(" %[^\n]", s2.department);
    printf("Course: ");
    scanf(" %[^\n]", s2.course);

    // Compare departments
    check(s1, s2);

    return 0;
}


