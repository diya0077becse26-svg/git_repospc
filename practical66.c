Store marks of students in an array, calculate total and average, and find the highest and lowest marks.

#include <stdio.h>
int main(void)

{

    int n, i, marks[100], total = 0, highest, lowest;
    printf("Enter number of subjects (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;
    for (i = 0; i < n; i++) {
        printf("Enter marks for subject %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];

    }
    highest = lowest = marks[0];
    for (i = 1; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];

    }
    printf("Total = %d\nAverage = %.2f\n", total, (float)total / n);
    printf("Highest = %d\nLowest = %d\n", highest, lowest);

    return 0;

}
