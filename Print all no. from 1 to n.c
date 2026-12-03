/*Question 10. Write a C program to print all numbers from 1 to n that have an odd number of divisors,
and also print how many such numbers are present.*/
Solution:-
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
 int c=0;
 for(int i=1;i<=n;i++){
     int press=0;
     for (int j=1;j<=i;j++){
         if (i%j==0){
             press++;
         }
     }if(press%2!=0){
         printf(" %d",i);
         c++;
     }
 }printf("\n%d",c);
    return 0;
}
