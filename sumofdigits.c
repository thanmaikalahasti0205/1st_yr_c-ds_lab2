#include<stdio.h>
int main()
{
    int n,t,sum=0;
    printf("enter the number\n");
    scanf("%d",&n);
    t=n;
    while(t>0)
    {
        sum+=t%10;
        t/=10;
    }
    printf("sum 0f digits is : %d",sum);
    return 0;
}