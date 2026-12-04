/*Question 39. Write a C program to input two integers and print the smaller number.*/
Solution:-
#include <stdio.h>
int main()
{
   int a,b;
    scanf("%d %d",&a,&b);
    if(a<b)
        printf("%d",a);
    else{
        printf("%d",b);
    }
    return 0;
}
