Count the digits in a number and print its reverse.
solution;-
#include <stdio.h>
int main(void)

{
    int n, temp, digit, count = 0;

    long long reverse = 0;

    printf("Enter an integer: ");

    scanf("%d", &n);
    temp = n;

    if (temp == 0) count = 1;
    while (temp != 0) {

        digit = temp % 10;

        reverse = reverse * 10 + digit;

        count++;

        temp /= 10;

    }
    printf("Number of digits = %d\n", count);

    printf("Reverse = %lld\n", reverse);

    return 0;

}
