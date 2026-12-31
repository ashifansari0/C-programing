#include <stdio.h>

int reverseNumber(int n);
int main()
{
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    result = reverseNumber(num);

    printf("Reverse of %d = %d", num, result);

    return 0;
}

int reverseNumber(int n)
{
    int rev = 0, rem;

    while (n != 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }

    return rev;
}


