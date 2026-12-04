Question 45. Write a C program to input two angles of a triangle and calculate the third angle.
#include <stdio.h>
int main()
{ int a1,a2;
 scanf ("%d %d",&a1,&a2);
 int a3 =180-(a1+a2);
printf("%d",a3);
    return 0;
}
