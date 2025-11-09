#include<stdio.h>
struct book
{
    int bookid;
    char bookname[50];
    char author[50];
    int price;
};
int main()
{
    struct book b1;
    printf("enter bookid\n");
    scanf("%d",&b1.bookid);
    printf("enter the bookname\n");
    scanf("%s",&b1.bookname);
    printf("enter the author\n");
    scanf("%s",&b1.author);
    printf("enter the price\n");
    scanf("%d",&b1.price);
    printf("BOOKID = %d \n",b1.bookid);
    printf("BOOKNAME = %s\n",b1.bookname);
    printf("BOOK AUTHOR = %s\n",b1.author);
    printf("BOOK PRICE = %d\n",b1.price);
    printf("%d\n",sizeof(struct book));
}