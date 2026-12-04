/*Question 42. Write a C program to swap two numbers using a temporary variable and 
display the values before and after swapping.*/
SOLUTION:-
#include <stdio.h>
int main()
{
int a,b;
    scanf("%d %d",&a,&b);
    int c;
    printf("Before Swap: a=%d, b=%d\n",a,b);
    c=a;
    a=b;
    b=c;
    printf("After Swap: a=%d, b=%d",a,b);
    return 0;
}
