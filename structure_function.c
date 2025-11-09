#include<stdio.h>
struct student 
{
    int id;
    char name[10];
}s1,s2;
//void student();
void student()
{
    printf("enter the student name\n");
    scanf("%s",s1.name);
    printf("enter the student id\n");
    scanf("%d",&s1.id);
    printf("student name is %s\n",s1.name);
    printf("student id is %d\n",s1.id);
}
int main()
{
    student();
    return 0;
}
