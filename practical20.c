/*Question 35. Write a C program to read n numbers and apply the FizzBuzz rules: print FizzBuzz for multiples 
of both 3 and 5, Fizz for multiples of 3, Buzz for multiples of 5, otherwise print the number.*/
SOLUTION:-
#include <stdio.h>
int main()
{int n,i;
 scanf("%d",&n);
 for(int i=1;i<=n;i++){
     scanf("%d",&i);
     if(i%3==0 && i%5==0){
         printf("FizzBuzz\n");
     }
     else if(i%3==0){
         printf("Fizz\n");
     }
     else if (i%5==0){
         printf("Buzz\n");
     }
     else{
         printf("%d\n",i);
     }
 }
    return 0;
}
