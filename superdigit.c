#include<stdio.h>
int super_digit();
int super_digit()
{
    int s,n,k;
    while(n!=0)
    {
        s=s+n%10;
        n=n/10;
    }
    s=s*k;
    if(s%9==0)
    {
    return 0;
    }
    else
    {
    return s%9;
    }
}
int main()
{
    int n,k;
    scanf("%d%d",&n,&k);
    printf("%d",super_digit(n,k));
    return 0;
}
