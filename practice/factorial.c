#include<stdio.h>

int main()
{
    printf("Let's calculate a factorial num\n");
    int num, i, fact =1;

    printf("Enter any number :");
    scanf("%d", &num);

    for(i=1; i<=num; i++)
    {
        fact = fact * i;printf("%d", fact);printf(",");
    }

    printf("\nfactorial is %d", fact);

    return 0;
}