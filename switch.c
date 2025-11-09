#include<stdio.h>
int main()
{
    int operator;
    printf("enter the operators + - * /\n");
    scanf("%d%d%d%d",&+,&-,&*,&/);
    switch (operator)
    {
        case '+' : printf("one\n");
                 break;   
        case '-' : printf("two\n");
                 break;
        case '*' : printf("three\n");
                 break;
        case '/' : printf("four\n");
                 break;
        default : printf("enter a valid operator");
                                             
    }
}