#include<stdio.h>
struct student
{
    char name[50];
    char rollno[50];
    char emailid[50];
    char address[20];
    int mobno;
    
};
int main()
{
    struct student s1;
    printf("enter name\n");
    scanf("%s",&s1.name);
    printf("enter the rollno\n");
    scanf("%s",s1.rollno);
    printf("enter the emailid\n");
    scanf("%s",s1.emailid);
    printf("enter the address\n");
    scanf("%s",s1.address);
    printf("enter the mobno\n");
    scanf("%d",s1.mobno);
    printf("Student name = %s \n",s1.name);
    printf("Roll no = %s\n",s1.rollno);
    printf("Email ID = %s\n",s1.emailid);
    printf("Address = %s\n",s1.address);
    printf("Mobile no = %d\n",s1.mobno);
    printf("%d\n",sizeof(struct student));
}