/*Question 24. Write a C program to input three integers and print the results
of the given arithmetic, shift, and bitwise expressions.*/
#include <stdio.h>
int main()
{
 int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    printf("%d\n",a+b*c);
    printf("%d\n",a+b<<c);
    printf("%d\n",a|b&c);
    printf("%d\n",a-b>>1);
    return 0;
}
