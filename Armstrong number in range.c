/*Question 1
Write a C program to find and print all Armstrong numbers in a given range [a, b]. 
If no Armstrong number is found, print -1.*/
SOLUTION:-
#include <stdio.h>
int power(int base, int exp) {
    int result = 1;
    while (exp > 0) {
        result *= base;
        exp--;
    }
    return result;
}
int isArmstrong(int n) {
    int original = n;
    int digits = 0;
    int temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    int sum = 0;
    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        sum += power(digit, digits);
        temp /= 10;
    }
    return (sum == original) ? 1 : 0;
}
int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 0;
    }
    int found = 0;
    for (int i = a; i <= b; i++) {
        if (isArmstrong(i)) {
            if (found) {
                printf(" ");
            }
            printf("%d", i);
            found = 1;
        }
    }
    if (!found) {
        printf("-1");
    }
    printf("\n");
    return 0;
}
