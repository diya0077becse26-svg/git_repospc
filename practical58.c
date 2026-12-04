Print the first 10 Fibonacci numbers.

#include <stdio.h>
int main(void)

{

    int i;
    int first = 0, second = 1, next;
    for (i = 1; i <= 10; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;

    }

    printf("\n");

    return 0;

}
