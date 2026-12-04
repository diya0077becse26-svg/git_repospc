/*Take the user's name, age, and marks in three subjects, then print the details
in a formatted way.*/
SOLUTION:-

#include <stdio.h>
int main(void)
{
    char name[50];
    int age;
    float m1, m2, m3;
    printf("Enter name: ");
    scanf(" %49[^\n]", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);
    printf("\n----- Student Details -----\n");
    printf("Name: %s\nAge: %d\n", name, age);
    printf("Subject 1: %.2f\nSubject 2: %.2f\nSubject 3: %.2f\n", m1, m2, m3);
    printf("Total: %.2f\nAverage: %.2f\n", m1 + m2 + m3, (m1 + m2 + m3) / 3);
    return 0;

}
