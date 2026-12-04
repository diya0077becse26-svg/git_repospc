 Check whether a matrix is an identity matrix

#include <stdio.h>

int main(void) {

    int a[10][10], n, i, j, identity = 1;

    printf("Enter order (1-10): ");

    scanf("%d", &n);

    if (n < 1 || n > 10) return 0;

    printf("Enter matrix:\n");

    for (i = 0; i < n; i++)

        for (j = 0; j < n; j++) scanf("%d", &a[i][j]);

    for (i = 0; i < n; i++)

        for (j = 0; j < n; j++)

            if ((i == j && a[i][j] != 1) ||

                (i != j && a[i][j] != 0)) identity = 0;

    if (identity) printf("Identity matrix\n");

    else printf("Not an identity matrix\n");

    return 0;

}
