/*Question 31. Write a C program to read integers until 0 is entered, then print the count, sum, 
  and maximum of the entered non-zero numbers. If no number is entered, print “No numbers entered”.*/
SOLUTION:-
#include <stdio.h>
int main()
{int c=0,s=0,n;
 int max=-9999;
 do{
     scanf(" %d",&n);
     if (n!=0){
         c++;
         s+=n;
         if (n>max){
             max=n;
         }
     }
}while(n!=0);
    if (c==0){
        printf("No numbers entered");
    }
 else{
     printf("Count = %d\n",c);
 printf("Sum = %d\n",s);
 printf("Max = %d",max);
 }
    return 0;
}

