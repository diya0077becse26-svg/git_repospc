Write a user-defined function to calculate the factorial of a number.

#include <stdio.h>
unsigned long long factorial(int n)
{

    int i;
    unsigned long long fact = 1;
    for (i = 1; i <= n; i++)
        fact *= i;
    return fact;
}
int main(void)

{

    int n;
    printf("Enter a non-negative number (0 to 20): ");
    scanf("%d", &n);

    if (n < 0 || n > 20)

        printf("Input out of supported range.\n");

    else

        printf("Factorial = %llu\n", factorial(n));

    return 0;

}
