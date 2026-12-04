 Check whether a number is palindrome

#include <stdio.h>

int main(void) {

    int n, temp, rev = 0;

    printf("Enter non-negative number: ");

    scanf("%d", &n);

    if (n < 0) return 0;

    temp = n;

    while (temp > 0) {

        rev = rev * 10 + temp % 10;

        temp /= 10;

    }

    if (n == rev) printf("Palindrome\n");

    else printf("Not palindrome\n");

    return 0;

}
