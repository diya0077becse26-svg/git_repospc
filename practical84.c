 Find sum of array elements using a function

#include <stdio.h>

int arraySum(int a[], int n) {

    int i, sum = 0;

    for (i = 0; i < n; i++) sum += a[i];

    return sum;

}

int main(void) {

    int a[100], n, i;

    printf("Enter size (1-100): ");

    scanf("%d", &n);

    if (n < 1 || n > 100) return 0;

    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    printf("Sum = %d\n", arraySum(a, n));

    return 0;

}
