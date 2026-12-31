#include<stdio.h>

int main()
{
    int arr[10]={1,2,3,4,5,6,7,8,9,10}, c_odd=0,c_even=0,i;

    for(i=0; i<10; i++)
    {
        if(arr[i]%2==0)
        {
            c_even++;
        }
        else
            c_odd++;
    }

    printf("Total Even number is %d \nand Odd number is %d", c_even, c_odd);

    return 0;
}