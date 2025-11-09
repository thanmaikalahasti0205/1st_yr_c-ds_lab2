#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct student
{
    char name[60];
    int p1,p2,p3,p4;
    float total;
};
int main(int argc,char*argv[])
{
    struct student std1;
    if(argc>=6)
    {
        {
        
        strcpy(std1.name,argv[1]);
        std1.p1=atoi(argv[2]);
        std1.p2=atoi(argv[3]);
        std1.p3=atoi(argv[4]);
        std1.p4=atoi(argv[5]);
        std1.total=std1.p1+std1.p2+std1.p3+std1.p4;
        printf("Name:%s\n Total:%.2f\n",std1.name,std1.total);
        }
    }
        else
        {
            printf("Enter more than 6 arguments\n");
        }
    return 0;
}
