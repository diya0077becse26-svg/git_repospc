Question 49. Write a C program to calculate compound interest amount using principal, rate, and time.
#include <stdio.h>
#include <math.h>
int main()
{float p,r,t;
 scanf("%f %f %f",&p,&r,&t);
 float ci=p* pow((1+r/100.0),t);
 printf("%.1f",ci);
    return 0;
}

