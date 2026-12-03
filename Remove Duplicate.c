/*Question 11. Write a C program to remove duplicate elements from a sorted array
and print the new length and updated array.*/
Solution:-
#include <stdio.h>
int main() {
    int n;
scanf("%d",&n);
    int a[100]; 
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]); 
    }
    int j = 0;
    for (int i = 1; i < n; i++) {
        if (a[i] != a[j]) {
            j++;          
            a[j] = a[i];  
        }
    }
    printf("%d\n", j + 1);
    for (int i = 0; i <= j; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
