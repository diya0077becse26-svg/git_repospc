/*Question 16. Write a C program to increase every digit of each given number
by 1 and print the resulting number for every test case.*/
Solution:-
#include <stdio.h>
int main() {
    int a, n, res;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        scanf("%d", &a);
        res = 0;         
        int place = 1;   
        while (a > 0) {
            int d = a % 10;
            res = res + (d + 1) * place;
            place = place * 10;
            a = a / 10;
        }
        printf("%d\n", res);
    }
    return 0;
}
