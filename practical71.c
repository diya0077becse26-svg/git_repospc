Create a structure for student details, store multiple students in an array, and display their information.

#include <stdio.h>
struct Student {
    int roll;
    char name[50];
    float marks;
};
int main(void)

{
    struct Student s[50];
    int n, i;
    printf("Enter number of students (1-50): ");
    scanf("%d", &n);
    if (n < 1 || n > 50) return 0;
    for (i = 0; i < n; i++) {

        printf("\nStudent %d\n", i + 1);
        printf("Enter roll number: ");
        scanf("%d", &s[i].roll);
        printf("Enter name: ");
        scanf(" %49[^\n]", s[i].name);
        printf("Enter marks: ");
        scanf("%f", &s[i].marks);

    }
    printf("\n--- Student Records ---\n");
    for (i = 0; i < n; i++)
        printf("Roll: %d | Name: %s | Marks: %.2f\n",
               s[i].roll, s[i].name, s[i].marks);

    return 0;

}
