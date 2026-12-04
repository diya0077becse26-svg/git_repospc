Declare variables of different types (int, float, char) and a constant. Assign values and print them.
solution:-
#include <stdio.h>
#define COLLEGE_CODE 101
int main(void)

{
  int age = 18;
    float percentage = 89.5f;
    char grade = 'A';
    printf("Age = %d\n", age);
    printf("Percentage = %.2f\n", percentage);
    printf("Grade = %c\n", grade);
    printf("College code = %d\n", COLLEGE_CODE);
    return 0;
}
