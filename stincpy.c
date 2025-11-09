#include<stdio.h>
#include<string.h>
int main()
{
    char str1[10],str2[10];
    printf("Enter the first string\n");
    scanf("%s",&str1);
    printf("Enter the second string\n");
    scanf("%s",&str2);
    printf("the copy of string is %s\n",strncpy(str1,str2,3));
   // printf("%s%s\n",str1,str2);
    //printf("%s%s\n",strstr(str1,str2));
   
}