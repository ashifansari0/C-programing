#include<stdio.h>

int main(){

    int a , b, c;
    // a = 2212;
    // b = 44553;
    // c = 125;
    printf("Enter a value of A: ");
    scanf("%d", &a);
    printf("Enter a value of b: ");
    scanf("%d", &b);
    printf("Enter a value of c: ");
    scanf("%d", &c);

    if(a>b)
    {
        if(a>c)
        {
            printf("A is a geatest num :%d", a);
        }
    
    }
    else if(b>c)
        {
            printf("B is a greater num :%d", b);
        }
    else
    {
        printf("C is a grester num:%d", c);
    }

    return 0;
}