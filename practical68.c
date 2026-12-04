Find all duplicate values in an array of integers.

#include <stdio.h>
int main(void)

{

    int a[100], n, i, j, found;

    printf("Enter array size (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;
    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Duplicate values: ");
    found = 0;
    for (i = 0; i < n; i++) {
        int alreadyPrinted = 0;
        for (j = 0; j < i; j++)
            if (a[i] == a[j]) alreadyPrinted = 1;

        if (alreadyPrinted) continue;
        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                printf("%d ", a[i]);
                found = 1;
                break;

            }

        }

    }

 

    if (!found) printf("None");

    printf("\n");

    return 0;

}
