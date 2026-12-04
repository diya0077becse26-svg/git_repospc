Demonstrate an array within a structure by storing marks of five subjects for an employee.

Interpretation: the lab plan says 'array within structure' but does not specify which employee field is an array. This example uses an array of five numeric values inside the Employee structure.

#include <stdio.h>
struct Employee {
    int id;
    char name[50];
    float marks[5];
};
int main(void)

{
    struct Employee emp;
    int i;
    float total = 0;

    printf("Enter employee ID: ");
    scanf("%d", &emp.id);
    printf("Enter employee name: ");
    scanf(" %49[^\n]", emp.name);
    for (i = 0; i < 5; i++) {
        printf("Enter value %d: ", i + 1);
        scanf("%f", &emp.marks[i]);
        total += emp.marks[i];

    }

    printf("\nID: %d\nName: %s\n", emp.id, emp.name);
    for (i = 0; i < 5; i++)
        printf("Value %d = %.2f\n", i + 1, emp.marks[i]);
    printf("Total = %.2f\nAverage = %.2f\n", total, total / 5);

    return 0;

}
