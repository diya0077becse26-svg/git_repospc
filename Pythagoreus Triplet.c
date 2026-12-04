/*Question 13. Write a C program to count the number of Pythagorean triplets 
(a, b, c) satisfying 1 ≤ a < b < c ≤ n*/
Solution:-
#include <stdio.h>
int main() {
    int n, count = 0;
    scanf("%d", &n);
    // Ensure 1 <= a < b < c <= n
    for (int a = 1; a <= n; a++) {
        for (int b = a + 1; b <= n; b++) {
            for (int c = b + 1; c <= n; c++) {
                if (a * a + b * b == c * c) {
                    count++;
                }
            }
        }
    }
    printf("%d\n", count);
    return 0;
}
