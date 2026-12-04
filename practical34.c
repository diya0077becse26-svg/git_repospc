Question 50. Write a C program to find the sum of the first and last digits of a four-digit number.
#include <stdio.h>
int main()
{ int n,l,f,s;
 scanf("%d",&n);
 l=n%10;
 f=n/1000;
 s=l+f;
 printf("%d",s);
    return 0;
}
