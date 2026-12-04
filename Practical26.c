//Implement a structure for student details. Store multiple students in an array and display their information. 
#include <stdio.h>

// Define structure
struct Student
{
    int roll_no;
    char name[50];
    float marks;
};

int main()
{
    struct Student s[100];
    int n, i;

    // Input number of students
    printf("Enter the number of students: ");
    scanf("%d", &n);

    // Validate number of students
    if (n < 1 || n > 100)
    {
        printf("Invalid number of students.");
        return 0;
    }

    // Input student details
    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d:\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &s[i].roll_no);

        printf("Enter Name: ");
        scanf(" %49[^\n]", s[i].name);

        printf("Enter Marks: ");
        scanf("%f", &s[i].marks);
    }

    // Display student details
    printf("\n----- Student Details -----\n");

    for (i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Roll Number: %d\n", s[i].roll_no);
        printf("Name: %s\n", s[i].name);
        printf("Marks: %.2f\n", s[i].marks);
    }

    return 0;
}
