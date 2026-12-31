
#include<stdio.h>

int main()
{
    int num = 0 , digit = 0, sum = 0;
    printf("Enter any number ");
    scanf("%d", &num);

    while(num != 0)
    {
        digit = num % 10 ;
        sum += digit;
        num /= 10;
    }

    printf("sum of digts is :%d", sum);


    return 0;
}