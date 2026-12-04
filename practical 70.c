 Find the transpose of a matrix using arrays.

#include <stdio.h>
int main(void)

{
    int a[10][10], rows, cols, i, j;
    printf("Enter rows and columns (max 10): ");
    scanf("%d %d", &rows, &cols);
    if (rows < 1 || rows > 10 || cols < 1 || cols > 10) return 0;
    printf("Enter matrix elements:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);
    printf("Transpose:\n");

    for (j = 0; j < cols; j++) {

        for (i = 0; i < rows; i++)

            printf("%d ", a[i][j]);

        printf("\n");

    }

    return 0;

}
