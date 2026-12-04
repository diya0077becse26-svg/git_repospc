/*Question 28. Write a C program to input marks of n students, print PASS or FAIL for each 
student (40 or more is PASS), and count the total passed and failed students.*/
#include <stdio.h>
int main()  {int m;
int n,p=0,f=0;
             scanf("%d",&n);
 for(int i=1;i<=n;i++){
     scanf(" %d",&m);
     if (m>=40)
     {printf("Student %d: PASS\n",i);
     p++;
     }
     else{
         printf("Student %d: FAIL\n",i);
         f++;
     }
 }
 printf("Passed = %d\n",p);
 printf("Failed = %d\n",f);
    return 0;
}
