#include <stdio.h>

int main(){

    int num, flag = 0, i;
    printf("Cheak number is prime of not\n");
    printf("Enter a number :");
    scanf("%d", &num);

    if(num<2)
    {
        printf("Number is not prime");
    }
    else
    {
        for(i=2; i < num; i++)
        {
           if(num % i == 0)
           {
            flag = 1;
            printf("this %d is divisible by %s", num, i);
    
            break;
           }
        }
        if(flag == 0)
        {
            printf("number is prime ");
        }
        else
        {
            printf("number is not  prime");
        }
    }

 return 0;   
}