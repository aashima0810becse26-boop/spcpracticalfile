//Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure.
#include <stdio.h>

// Structure declaration
struct Employee
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    // Array of structures
    struct Employee emp[5];

    int i;

    // Input employee information
    printf("Enter details of five employees:\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Enter Employee ID: ");
        scanf("%d", &emp[i].id);

        printf("Enter Employee Name: ");
        scanf(" %49[^\n]", emp[i].name);

        printf("Enter Employee Salary: ");
        scanf("%f", &emp[i].salary);
    }

    // Display employee information
    printf("\n----- Employee Information -----\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("Employee ID: %d\n", emp[i].id);
        printf("Employee Name: %s\n", emp[i].name);
        printf("Employee Salary: %.2f\n", emp[i].salary);
    }

    return 0;
}
