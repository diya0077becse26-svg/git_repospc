Question 54. Write a C function to print all odd numbers in the inclusive range from a to b.

#include <stdio.h>
void printOdds(int a, int b)
{for (int i=a;i<=b;i++){
    if (i%2!=0){
        printf("%d ",i);
    }
}
}
int main()
{
  int a,b;
  scanf("%d%d", &a,&b);
  printOdds(a, b);
  return 0;
}

