 Store information of five employees using an array of structures.

#include <stdio.h> 
struct Employee {
    int id;
    char name[50];
    float salary;

};
int main(void)

{
    struct Employee emp[5];
    int i;

 

    for (i = 0; i < 5; i++) {

        printf("\nEmployee %d\n", i + 1);
        printf("Enter ID: ");
        scanf("%d", &emp[i].id);
        printf("Enter name: ");
        scanf(" %49[^\n]", emp[i].name);
        printf("Enter salary: ");
        scanf("%f", &emp[i].salary);

    }
    printf("\n--- Employee Details ---\n");
    for (i = 0; i < 5; i++)
        printf("ID: %d | Name: %s | Salary: %.2f\n",
               emp[i].id, emp[i].name, emp[i].salary);

    return 0;

}
