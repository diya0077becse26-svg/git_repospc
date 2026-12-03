/*Question 12. Write a C program to count the frequency of each distinct element in an array 
and print each element with its frequency.*/
Solution:-
#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int a[100];
    int visited[100] ;
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n; i++) {
        if (visited[i] == 1) {
            continue;
        }
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
                visited[j] = 1; 
            }
        }
        printf("%d %d\n", a[i], count);
    }
    return 0;
}
