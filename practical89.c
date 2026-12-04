Use a pointer to display value and address

#include <stdio.h>

int main(void) {

    int n;

    int *ptr = &n;

    printf("Enter integer: ");

    scanf("%d", ptr);

    printf("Value = %d\n", *ptr);

    printf("Address = %p\n", (void *)ptr);

    return 0;

}
