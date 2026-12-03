/*Question 9. Write a C program to print a number pattern in which odd-numbered rows contain
increasing numbers and even-numbered rows contain decreasing numbers.*/
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int num = 1;
    for (int i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            for (int j = 1; j <= i; j++) {
                printf("%d", num);
                if (j < i) printf(" ");
                num++;
            }
        } else {
            int temp = num + i - 1;
            for (int j = 1; j <= i; j++) {
                printf("%d", temp);
                if (j < i) printf(" ");
                temp--;
            }
            num = num + i;
        }
        printf("\n");
    }
    return 0;
}
