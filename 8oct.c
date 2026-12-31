#include<stdio.h>

int power(int,int);
// user define function for find a power
int power(int num, int p)
{
	if(p==0)
		return 1;
	else
		return num*power(num, p-1);
}
int main()
{
	int n,p;
	
	printf("Enter a number :");
	scanf("%d", &n);
	
	printf("Enter a power :");
	scanf("%d", &p);
	
	printf("\nResult = %d", power(n,p));
	
	return 0;
}

