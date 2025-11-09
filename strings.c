#include<stdio.h>
#include<string.h>
int main()
{
    char str[10];
    scanf("%s",&str);
    printf("the length of string is %d\n",strlen(str));
    printf("the string in upper case is %s\n",strupr(str));
    printf("the string in lower case is %s\n",strlwr(str));
    printf("the string in reverse is %s\n",strrev(str));
    //printf("the string in stringset is %s\n",strset(str,'A'));
    //printf("the string in stringset is %s\n",strnset(str,'A',2));
} 