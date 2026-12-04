/*Question 14. Write a C program to find and print all Happy Numbers in a given 
range [L, R]. If none are found, print -1.*/
Solution:-
#include <stdio.h>
int main()
{
    int L, R;
    scanf("%d %d", &L, &R);
    int count = 0;
    for(int i = L; i <= R; i++)
    {
        int num = i;
        while(num != 1 && num != 4)
        {
            int sum = 0;
            while(num > 0)
            {
                int d = num % 10;
                sum += d * d;
                num /= 10;
            }
            num = sum;
        }
        if(num == 1)
        {
            printf("%d ", i);
           count++;
    }
    }
    if(count == 0)
        printf("-1");
    return 0;
}
