/*Question 25. Write a C program to check whether a positive is a power of 2 using abitwise operator.
Print “Yes” or “No”.*/
  Solution:-
#include <stdio.h>
int main()
{int n;
    scanf("%d",&n);
if((n>0 ) && ((n & n-1)==0)){
    printf("Yes");
}
else{
    printf("No");
}
    return 0;
}
