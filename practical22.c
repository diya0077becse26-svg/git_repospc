/*Question 38. Write a C program to check whether a four-digit number is equal to the number
formed by reversing its digits. Print “Equal” or “Not Equal”.*/
SOLUTION:-
#include <stdio.h>
int main()
{
int n;
    scanf("%d",&n);
    int a1=n/1000;
    int a2=((n%1000)/100);
    int a3=(((n%1000)%100)/10);
    int a4=n%10;
    int rev=a4*1000+a3*100+a2*10+a1;
    if (rev==n){printf("Equal");
    }
    else{
        printf("Not Equal");
    }
    return 0;
}
