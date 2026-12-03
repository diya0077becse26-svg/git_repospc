/*Question 4. Write a C program to input a matrix and print the sum of each row.*/
Solution:-
#include <stdio.h>
int main() {
    int r, c;
    scanf("%d %d", &r, &c) ;
    for (int i = 1; i <= r; i++) {
        int rowSum = 0;
        for (int j = 0; j < c; j++) {
            int val;
            scanf("%d", &val);
            rowSum += val;
        }
        printf("%d",rowsum);
    }
    return 0;
}
