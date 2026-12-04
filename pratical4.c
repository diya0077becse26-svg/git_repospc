/*Question 19. Write a C program to input marks and display the corresponding 
grade: A, B, C, D, or E according to the given mark ranges.*/
Solution:=
#include <stdio.h>
int main()
{int m;
 scanf("%d",&m);
 if(m>=75){
     printf("%c",'A');
 }
 else if(m>=60 && m<75)
 {
     printf("%c",'B');
 }
            else if(m>=55 && m<=60){
                printf("%c",'C');}
            else if(m>=50 && m<55){
                printf("%c",'D');
            }
                else{
                    printf("%c",'E');
                }
    return 0;
}
