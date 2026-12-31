#include<stdio.h>

int main(){

    int term1 , term2 , result, num;
    printf("Enter a number :");
    scanf("%d", &num);

    term1 = 0;
    term2 = 1;

    for(int i = 1; i<=num; i++)
    {
        printf("%d", term1);
        printf(",");
        result = term1 + term2;
        term1 = term2;
        term2 = result;
    }
    return 0;
}