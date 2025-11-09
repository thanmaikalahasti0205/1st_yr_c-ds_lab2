#include<stdio.h>
int main()
{
    int a,b,t;
    printf("enter the values of a and b\n");
    scanf("%d%d",&a,&b);
    printf("before swapping the values a=%d and b=%d\n",a,b);
    t=a;
    a=b;
    b=t;
    printf("after swapping the values of a=%d and b=%d\n",a,b);
    return 0;
}