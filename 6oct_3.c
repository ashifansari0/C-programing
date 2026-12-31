#include<stdio.h>

void greater(int x, int y);
int main()
{
	int a,b;
	printf("enter two number :");
	scanf("%d%d", &a,&b);
	
	greater(a,b);
	return 0;
}

void greater(int x, int y)
{
	if(x<y)
	{
		printf("X = %d is greater", x)	;
	}
	
	else
	{
		printf("Y = %d is greater", y);
	}
}
