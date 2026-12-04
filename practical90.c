 Calculate sum of first n natural numbers using recursion

#include <stdio.h>

int sumNatural(int n) {

    if (n <= 0) return 0;

    return n + sumNatural(n - 1);

}

int main(void) {

    int n;

    printf("Enter non-negative integer: ");

    scanf("%d", &n);

    if (n < 0) printf("Invalid input\n");

    else printf("Sum = %d\n", sumNatural(n));

    return 0;

}
