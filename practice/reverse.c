#include<stdio.h>

int main(){
    int num , rem =0, rev = 0;

    printf("Enter a number :");
    scanf("%d", &num);
    printf("\nnumber :%d", num);

    while(num !=  0){

        rem = num % 10;
        rev = rev*10+rem;
        num /= 10;
    }

    printf("\nreverse num : %d", rev);
}