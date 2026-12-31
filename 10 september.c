// WAP to cheack a number is prime or not
#include<stdio.h>

int main(){
	int i,n, count=0;
	printf("Enter a number :");
	scanf("%d", &n);
	
	for(i=2; i<n-1; i++)
	{
		if(n%i==0)
		{
			count++;
		}
	}
	if(count==0)
	{
		printf("Number is prime\n");
	}
	else
	{
		printf("number is not prime");
	}
}
