/*Question 44. Write a C program to print numbers from n down to 1 using a do-while loop.*/
SOLUTION:-
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
do {    printf(" %d",n);
    n--;
}while(n>=1);
    return 0;
}
