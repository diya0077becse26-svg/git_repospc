/*Question 23. Write a C program to check whether a number is odd or even using a bitwise operator.*/
Solution:-
#include <stdio.h>
int main()
{int n;
 scanf("%d",&n);
 if ((n&1)==1){
     printf("Odd");
 }
 else{
     printf("Even");
 }
    return 0;
}
