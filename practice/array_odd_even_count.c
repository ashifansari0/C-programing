#include<stdio.h>

int main()
{
    int arr[10],a=0, even = 0,odd=0, i;

    for(i=0; i<10; i++)
        {
            printf("Enter your %d index array :", a++);
            scanf("%d", &arr[i]);
            
            if(arr[i]%2==0)
            {
                even++;    
            }
            else
            {
                odd++;
            }
        }

    printf("Total even number :%d\nTotal odd number :%d", even,odd);
    return 0;
}