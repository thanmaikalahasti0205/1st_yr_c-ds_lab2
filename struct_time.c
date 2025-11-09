#include<stdio.h>
struct time
{
    int hours;
    int minutes;
    int seconds;
};
int main()
{
    struct time t[2];
    int i;
    for (i=0;i<2;i++)
    {
        printf("Enter %d timings :\n",i+1);
        scanf("%d %d %d",&t[i].hours,&t[i].minutes,&t[i].seconds);
    }
    for(i=0;i<2;i++)
    {
        printf("The time %d is = %d:%d:%d\n",i+1,t[i].hours,t[i].minutes,t[i].seconds);
    }
    return 0;
}