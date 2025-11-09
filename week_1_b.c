#include<stdio.h>
#include<string.h>
struct student
{
    char name[20];
    int age;
};
int main()
{
    struct student s1,s2;
    strcpy(s1.name,"swami");
    s1.age=20;
    s2=s1;
    printf("Name of student 2 is %s\n",s2.name);
    printf("Age of student 2 is %d\n",s2.age);
    return 0;
}