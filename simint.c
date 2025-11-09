#include<stdio.h>
#include<math.h>
int main()
{
    float p,r,t,si,ci;
    printf("enter the principle amount\n");
    scanf("%f",&p);
    printf("enter the rate of intrest\n");
    scanf("%f",&r);
    printf("enter the time\n");
    scanf("%f",&t);
    si=(p*r*t)/100;
    printf("si=.2%f\n",si);
    ci=p*(pow((1 + r/100), t) - 1);
    printf("ci=.2%f\n",ci);
    return 0;
}