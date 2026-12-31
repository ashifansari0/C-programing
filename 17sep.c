// WAP to calculate factorial of number.

#include<stdio.h>

int main (){
	
	int n, i, factorial =1;
	printf("Enter any number :");
	scanf("%d", &n);
	
	for( i=1;i<=n;i)
	{
		factorial = factorial*i;
	}
	printf("factorial = %d", factorial);
	
	return 0;
}
