// Print Numbers: Recursion ka use karke 1 se N tak numbers print karo.

#include<stdio.h>

void print(int);
void print(int n)
{
    if (n==0)
    {
        return;
    }

    print(n-1);
    printf("%d\n", n);
    
}

int main()
{
    int num=10;
    printf("\nHello world");

    print(num);

    return 0;
}