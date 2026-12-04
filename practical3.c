/*Question 18. Write a C program to read multiple numbers 
and print the sum of the digits of each number.*/
#include <stdio.h>

int main()
{int a,n;
 scanf("%d",&a);
 for(int i=1;i<=a;i++){
 scanf("%d",&n);
 int s=0;
    while(n>0)
{
    int d=n%10;
    n=n/10;
        s=s+d;
}
 printf("%d\n",s);
 }
    return 0;
}
