 Demonstrate break, continue, and goto in loops.

#include <stdio.h>
int main(void)

{
    int i;
    printf("break example: ");

    for (i = 1; i <= 10; i++) {

        if (i == 5) break;

        printf("%d ", i);

    }
    printf("\ncontinue example: ");

    for (i = 1; i <= 5; i++) {

        if (i == 3) continue;

        printf("%d ", i);

    }
    printf("\ngoto example: ");

    i = 1;

start:

    if (i <= 5) {

        printf("%d ", i);

        i++;

        goto start;

    }

    printf("\n");

    return 0;

}
