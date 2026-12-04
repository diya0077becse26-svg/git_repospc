/*Question 41. Write a C program to print a pattern in which odd-numbered rows contain numbers and
even-numbered rows contain consecutive alphabets starting from A.*/
SOLUTION:-
#include <stdio.h>
int main()
{
    int n,i,j;
    scanf("%d",&n);
    for(i=1;i<=n;i++){int count=0;
        for(j=1;j<=i;j++){
            if (i%2==0){
                printf("%c",(int)('A')+count);
               count++;
            }
            else{
                printf("%d",j);
            }
        }printf("\n");
    }
    return 0;
}
