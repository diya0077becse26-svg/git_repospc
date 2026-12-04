Implement matrix addition using a two-dimensional array.

#include <stdio.h>
int main(void)

{
    int a[10][10], b[10][10], sum[10][10];
    int rows, cols, i, j;
    printf("Enter rows and columns (max 10): ");
    scanf("%d %d", &rows, &cols);
    if (rows < 1 || rows > 10 || cols < 1 || cols > 10) return 0;
    printf("Enter first matrix:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);
    printf("Enter second matrix:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &b[i][j]);
 

    printf("Sum matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);

        }

        printf("\n");

    }

    return 0;

}
