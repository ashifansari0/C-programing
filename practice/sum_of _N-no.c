// Sum of Natural Numbers: Recursion se 1 se N tak sabhi numbers ka sum nikalo.

#include<stdio.h>

int sum(int);
int sum(int x)
{
    int total;
    if (x==0)
    {
        return 0;
    }
    printf("All number of sum : %d\n", x);
    printf("\n");
    return total = x + sum(x-1);
    
}

int main()
{
    int h=10;

    printf("sum = %d", sum(h));

    return 0;

}
