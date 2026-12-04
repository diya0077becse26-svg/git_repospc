/*Question 21. Write a C program to create a simple calculator using switch-case for addition, 
  subtraction, multiplication, and division of two numbers.*/
Solution:-
#include <stdio.h>
int main()
{float a,b;
 char c;
 scanf("%f %c %f",&a,&c,&b);
 switch(c){
     case '+':
         printf("%.2f",a+b);
        break;
     case '-':
         printf("%.2f",a-b);
         break;
     case '*':
         printf("%.2f",a*b);
         break;
     case '/':
         printf("%.2f",a/b);
         break;
 }
    return 0;
}
