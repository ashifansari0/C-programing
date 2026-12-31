#include<stdio.h>

int main()
{
    int a = 10;
    int *p = &a;

    printf("Value of a is :%d", a);
    printf("\n");
    printf("Address of a is :%x", &a);
    printf("\n");
    printf("Value using p :%x", p);

    return 0;
}