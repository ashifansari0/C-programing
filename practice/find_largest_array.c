#include<stdio.h>

int main(){

    int arr[19]={12,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,} ,i;
    int largest;
    largest = arr[0];
    
    for(i=1; i<11; i++)
    {
        if(arr[i]>largest)
        {
            largest = arr[i];
            printf("%d", largest);
            printf(",");
            
        }
    }

    printf("\nLargest value is :%d", largest);

    return 0;



}