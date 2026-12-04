 Check whether a number is an Armstrong number using a for loop.

#include <stdio.h>
int main(void)

{

    int n, temp, digit, count = 0;

    int sum = 0, power, i;
    printf("Enter a non-negative integer: ");

    scanf("%d", &n);
    if (n < 0) {

        printf("Negative numbers are not Armstrong numbers in this program.\n");

        return 0;

    }

    temp = n;

    do {

        count++;

        temp /= 10;

    } while (temp != 0);
    temp = n;

    for (; temp != 0; temp /= 10) {

        digit = temp % 10;

        power = 1;

        for (i = 0; i < count; i++)

            power *= digit;

        sum += power;

    }
    if (sum == n) printf("%d is an Armstrong number.\n", n);

    else printf("%d is not an Armstrong number.\n", n);

    return 0;

}
