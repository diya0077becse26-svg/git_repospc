/*Question 29. Write a C program to classify each of n triangles as Equilateral, Isosceles,
  Scalene, or Invalid Triangle based on the three given sides.*/
Solution:-
#include <stdio.h>
int main()
{
int n,a,b,c;
    scanf("%d",&n);
    for(int i=1; i<=n;i++){
        scanf("%d %d %d\n",&a,&b,&c);
       if(a+b>c && a+c>b && b+c>a){
           if(a==b && b==c && c==a){
               printf("Equilateral\n");
           }
          else if(a==b || b==c || c==a){
              printf("Isosceles\n");
          } 
           else {
               printf("Scalene\n");
           }
       } 
        else {
            printf("Invalid Triangle\n");
        }
    }
    return 0;
}
