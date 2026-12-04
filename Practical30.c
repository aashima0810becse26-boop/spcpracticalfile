//Write a menu driven  program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc. 
#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], result[200];
    int choice, value;

    do
    {
        printf("\n----- STRING FUNCTIONS MENU -----\n");
        printf("1. Find length of a string\n");
        printf("2. Concatenate two strings\n");
        printf("3. Copy a string\n");
        printf("4. Compare two strings\n");
        printf("5. Reverse a string\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                printf("Length of string = %zu\n", strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);

                strcpy(result, str1);
                strcat(result, str2);

                printf("Concatenated string = %s\n", result);
                break;

            case 3:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                strcpy(result, str1);

                printf("Copied string = %s\n", result);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);

                value = strcmp(str1, str2);

                if (value == 0)
                    printf("Both strings are equal.\n");
                else if (value < 0)
                    printf("First string is smaller.\n");
                else
                    printf("First string is greater.\n");

                break;

            case 5:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                // Reverse string manually (standard C)
                int i, j;
                char temp;

                i = 0;
                j = strlen(str1) - 1;

                while (i < j)
                {
                    temp = str1[i];
                    str1[i] = str1[j];
                    str1[j] = temp;

                    i++;
                    j--;
                }

                printf("Reversed string = %s\n", str1);
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 6);

    return 0;
}
