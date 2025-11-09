#include<stdio.h>
#include<string.h>

struct car {
    int reg;
    char ty[20];
    struct car *next;
};

int main() {
    struct car c1, c2;
    c1.next = NULL;
    c1.reg = 1661;
    strcpy(c1.ty, "c");
    printf("%d", c1.next->reg);
    return 0;
}