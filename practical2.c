/*Question 17. Write a C program to print all prime numbers from 2 to n.*/
#include <stdio.h>
int main()
{int n;
scanf("%d",&n);
    for(int i=2;i<=n;i++){int flag=0;
        for(int j=2;j<i;j++){
            if(i%j==0){
                flag=1;
            }
        }
        if (flag==0){
            printf("%d\n",i);
        }
    }
    return 0;
}
