 Print all factors of a number

#include <stdio.h>

int main(void) {

    int n, i;

    printf("Enter positive integer: ");

    scanf("%d", &n);

    if (n <= 0) return 0;

    for (i = 1; i <= n; i++)

        if (n % i == 0) printf("%d ", i);

    printf("\n");

    return 0;

}
