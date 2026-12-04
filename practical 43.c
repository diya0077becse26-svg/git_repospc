 Demonstrate data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic.

Note: sizeof() results depend on the compiler and computer architecture.

#include <stdio.h>
int main(void)

{
    int a = 10, b = 3;
    short int s = 5;
    long int l = 123456L;
    unsigned int u = 20U;
    float f = 5.5f;
    double d = 12.345;
    char ch = 'C';
    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of short int = %zu bytes\n", sizeof(s));
    printf("Size of long int = %zu bytes\n", sizeof(l));
    printf("Size of unsigned int = %zu bytes\n", sizeof(u));
    printf("Size of float = %zu bytes\n", sizeof(f));
    printf("Size of double = %zu bytes\n", sizeof(d));
    printf("Size of char = %zu byte\n", sizeof(ch));
    printf("a + b = %d, a - b = %d, a * b = %d\n", a+b, a-b, a*b);
    printf("a / b = %d, a %% b = %d\n", a/b, a%b);

    return 0;

}
