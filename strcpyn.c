#include<stdio.h>
#include<string.h>
int main()
{
    char str1[20],str2[20];
    printf("Enter the first string\n");
    scanf("%s",&str1);
    printf("Enter the second string\n");
    scanf("%s",&str2);
    //printf("the copy of string is %s\n",strcpyn(str1,str2,3));
   // printf("%s %s\n",str1,str2);
    int res = strcmp(str1,str2);
    if (res==0)
    {
        printf("strings are equal\n");
    }
    else
    {
        printf("strings are not equal\n");
    }
    printf("value of result : %d\n",res);
    return 0;



}