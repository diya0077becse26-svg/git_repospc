Add two distances in feet and inches using structures.

#include <stdio.h>

struct Distance {
    int feet;
    int inches;
};
int main(void)

{
    struct Distance d1, d2, sum;
    int totalInches;
    printf("Enter first distance (feet inches): ");
    scanf("%d %d", &d1.feet, &d1.inches);
    printf("Enter second distance (feet inches): ");
    scanf("%d %d", &d2.feet, &d2.inches);
    totalInches = d1.feet * 12 + d1.inches +
                  d2.feet * 12 + d2.inches;
    sum.feet = totalInches / 12;
    sum.inches = totalInches % 12;
    printf("Sum = %d feet %d inches\n", sum.feet, sum.inches);

    return 0;

}
