/*Question 37. Write a C program to input cost price and selling price, then display whether there
is a Profit, Loss, or No Profit No Loss, along with the amount where applicable.*/
SOLUTION:-
#include <stdio.h>
int main()
{ int sp,cp;
    scanf("%d\n%d\n",&cp,&sp);
   if (sp>cp){
       printf("Profit\n");
       printf("%d",sp-cp);
   }
 else if(sp<cp){
     printf("Loss\n");
     printf("%d",cp-sp);
 }
 else{
     printf("No Profit No Loss");
 }
    return 0;
}
