/*Question 2. Write a C program to input a square matrix and calculate the sum of its primary diagonal
and secondary diagonal elements.*/
SOLUTION:-
#include <stdio.h>
int main() {
    int n;
   scanf("%d", &n)  ;
    int matrix[10][10];
    int primary_sum = 0;
    int secondary_sum = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
            if (i == j) {
                primary_sum += matrix[i][j];
            }
            if (i + j == n - 1) {
                secondary_sum += matrix[i][j];
            }
        }
    } printf("%d\n", primary_sum);
    printf("%d\n", secondary_sum);
    return 0;
}
