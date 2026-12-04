/*Question 32. Write a C program to print a right-angled number triangle from 1 to n and print 
the total count of numbers displayed.*/
Solution:-
#include <stdio.h>
int main()
{
    int n,i, c=0,j;
    scanf("%d\n",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            if(j==1){
                printf("%d",j);
            }
            else{
            printf(" %d",j);
            }
            c++;
        }
        printf("\n");
    }
    printf("Total = %d",c);
    return 0;
}
