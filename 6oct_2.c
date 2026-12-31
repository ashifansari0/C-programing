#include<stdio.h>

void factorial(int n);

int main()
{
	int n;
	printf("Enter any number : ");
	scanf("%d", &n);
	
	factorial(n);
	
	return 0;
}

void factorial(int n){
	int i, factorial = 1;
	
	for(i=1;i<=n;i++)
	{
		factorial = factorial*i;
	}
	
	printf("\nfactorial is : %d", factorial);

}
