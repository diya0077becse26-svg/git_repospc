Write a menu-driven program to demonstrate strlen, strcat, strcpy, strcmp, and strrev.

Note: strrev() is not part of the standard C library and is unavailable in some compilers. Option 5 performs the reverse manually so the program remains portable.

#include <stdio.h>
#include <string.h>
int main(void)

{

    int choice;

    char first[100], second[100], copy[100];
    do {

        printf("\n--- STRING MENU ---\n");

        printf("1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. Reverse string\n0. Exit\n");

        printf("Enter choice: ");

        scanf("%d", &choice);

        switch (choice) {

            case 1:

                printf("Enter a string: ");

                scanf(" %99[^\n]", first);

                printf("Length = %zu\n", strlen(first));

                break;
            case 2:

                printf("Enter first string: ");

                scanf(" %49[^\n]", first);

                printf("Enter second string: ");

                scanf(" %49[^\n]", second);

                strcat(first, second);

                printf("After concatenation = %s\n", first);

                break;
            case 3:

                printf("Enter a string: ");

                scanf(" %99[^\n]", first);

                strcpy(copy, first);

                printf("Copied string = %s\n", copy);

                break;
            case 4: {

                int result;

                printf("Enter first string: ");

                scanf(" %99[^\n]", first);

                printf("Enter second string: ");

                scanf(" %99[^\n]", second);

                result = strcmp(first, second);

                if (result == 0) printf("Strings are equal.\n");

                else if (result < 0) printf("First string comes before second.\n");

                else printf("First string comes after second.\n");

                break;

            }

            case 5:

                printf("Enter a string: ");

                scanf(" %99[^\n]", first);

                {

                    int left = 0, right = (int)strlen(first) - 1;

                    while (left < right) {

                        char temp = first[left];

                        first[left] = first[right];

                        first[right] = temp;

                        left++;

                        right--;

                    }

                }

                printf("Reversed string = %s\n", first);

                break;
            case 0:

                printf("Exiting...\n");

                break;
            default:

                printf("Invalid choice.\n");

        }

    } while (choice != 0);
    return 0;

}
