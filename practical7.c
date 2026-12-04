/*Question 22. Write a C program to swap two numbers without using a third variable 
and display the values before and after swapping.*/
Solution:-
#include<stdio.h>
int main()
{
  int  a,b;
    scanf("%d %d",&a,&b);
    printf("Before: a = %d, b = %d\n",a,b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("After: a = %d, b = %d\n",a,b);
    return 0;
}
