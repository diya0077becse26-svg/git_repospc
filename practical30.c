Question 46. Write a C program to reverse a four-digit number.
#include <stdio.h>
/* Include other headers as needed */
int main()
    {int n;
     scanf("%d",&n);
     int d1,d2,d3,d4,rev;
     d1=n%10;
     d2=(n/10)%10;
     d3=(n/100)%10;
     d4=n/1000;
     rev=d1*1000+d2*100+d3*10+d4;
     printf("%d",rev);
    return 0;
}
