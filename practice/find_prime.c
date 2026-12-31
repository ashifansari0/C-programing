#include<stdio.h>

int main(){

    int number , i, prime = 0;

    printf("Enter any number :");
    scanf("%d", &number);

    if(number>2)
    {
        prime = 0;
    }
    else{
        for(i=2; i<=number/i; i++)
        {
            if(number%i==0){
                prime =0;
            }
        }
    }

    if(prime ==1){
        printf("prime number ");
    }
    else{
        printf("Not a prime number ");
    }

    return 0;
}