/*Question 7. Write a C program to sort an array in ascending order using the Bubble Sort technique.*/
Solution:-
#include <stdio.h>
int main()
{
    int n,temp;
    int arr[100];
    scanf("%d\n",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        for (int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                         arr[j+1]=temp;
            }
        }
    }for(int i=0;i<n;i++){
        printf(" %d",arr[i]);
    }
    return 0;
}
