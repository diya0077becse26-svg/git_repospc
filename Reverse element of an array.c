/*Question 6. Write a C program to reverse the elements of an array.*/
#include <stdio.h>
int main()
{
int a[100];
    int b[100];int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf(" %d",&a[i]);
    }
  int temp;
  int  start=0;
    int end=n-1;
    while(start<end){
        temp=a[start];
        a[start]=a[end];
        a[end]=temp;
        start++;
        end--;
    }
    for(int i=0;i<n;i++){
    printf("%d ",a[i]);}
    return 0;
}
