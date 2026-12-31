#include<stdio.h>

int main (){
    int arr[]= {19,34,12,1,21,2,3,4,5,6}, min, i;
    min = arr[0];
    int max = arr[0];

    for(int i=1; i<10; i++)
    {
        if(arr[i]<min)
        {
            min = arr[i];
        }
        if(arr[i] > max)
        {
            max = arr[i];
        }
    }

    printf("Lowest value is :%d\n", min);
    printf("greatest value is :%d", max);

    return 0;
}