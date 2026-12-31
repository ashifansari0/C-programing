#include<stdio.h>

int main()
{
    int num , rev = 0;
    printf("Enter a number :");
    scanf("%d", &num);

    int Onum = num;

    while(num != 0)
    {
        rev = rev*10+num%10;
        num /=10;
    }
    
    if(rev == Onum)
    {
        printf("\nthis number is plendrom number :%d", rev);
    }
    else
    {
        printf("\nthis number is not a plaindrome number:%d", rev);
    }

    return 0; 
}