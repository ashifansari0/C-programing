#include<stdio.h>

int recursion(int);
int main()
{
    int n;

    printf("Enter a number:");
    scanf("%d", &n);

    printf("Sum of :%d", recursion(n));

    return 0;
}

int recursion(int n)
{
    if(n==0)
    {
        return 0;
    }
    else
        return n + recursion(n-1);
}