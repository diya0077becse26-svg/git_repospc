 /*Write a program using macros and preprocessor directives. 
   Use #define to create constants and include stdio.h.*/
SOLUTION:-
#include <stdio.h>
#define PI 3.14159
#define MESSAGE "Area of a circle"
int main(void)
{
    float radius, area;
    printf("%s\n", MESSAGE);
    printf("Enter radius: ");
    scanf("%f", &radius);
    area = PI * radius * radius;

    printf("Area = %.2f\n", area);

    return 0;

}
