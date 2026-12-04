Question 51. Write a C program to input four digits separately and combine them to form a four-digit number.
#include <stdio.h>
int main()
{ int a,b,c,d;
 scanf("%d %d %d %d",&a,&b,&c,&d);
 int res;
 res=a*1000+b*100+c*10+d;
 printf("%d",res);
    return 0;
}
