#include <stdio.h>

struct student 
{
    int maths,physics,chemistry,DS,BEEE;
};
int main() 
{
    struct student s[100];
    int n,i, total, average;
    printf("Enter the number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) 
    {
        printf("Enter student %d marks:\n", i + 1);
        printf("Maths: ");
        scanf("%d", &s[i].maths);
        printf("Physics: ");
        scanf("%d", &s[i].physics);
        printf("Chemistry: ");
        scanf("%d", &s[i].chemistry);
        printf("Data Structures: ");
        scanf("%d", &s[i].DS);
        printf("BEEE: \n");
        scanf("%d", &s[i].BEEE);
    }
    for (i = 0; i < n; i++) {
        total = s[i].maths + s[i].physics + s[i].chemistry + s[i].DS + s[i].BEEE;
        average = total / 5;
        printf("Student %d:\n",i+1);
        printf("Total: %d\n", total);
        printf("Average: %d\n", average);
    }
    return 0;
}