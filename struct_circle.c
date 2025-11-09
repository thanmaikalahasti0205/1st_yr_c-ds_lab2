#include<stdio.h>
struct circle
{
    int radius;
};
int main()
{
    struct circle c[2];
    int i;
    float area,perimeter;
    for (i=0;i<2;i++)
    {
        printf("Enter %d circle radius:\n",i+1);
        scanf("%d",&c[i].radius);
    }
    for(i=0;i<2;i++)
    {
        area = 3.14*c[i].radius*c[i].radius;
        perimeter = 2*3.14*c[i].radius;
        printf("the area of cirlce %d is %.2f\n",i+1,area);
        printf("the perimeter of circle %d is %.2f\n",i+1,perimeter);
    }
    return 0;
}