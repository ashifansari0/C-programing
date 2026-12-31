#include<stdio.h>

int main()
{
    int arr[23]={2,4,6,8,9,0,4,3,4,6,7,9,4,7,5,4,5,6,8,9,6,4,5};

    int count, i,j;
    for(i = 0; i<23; i++)
    {
        count = 0;
        for(j=0; j<23; j++)
        {
            if(arr[i] == arr[j])
            {
                count++;
            }
        }
        printf("%d = %d times\n", arr[i], count);
    }

    return 0;
}