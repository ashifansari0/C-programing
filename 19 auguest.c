#include<stdio.h>

int main(){
	
	int a=10,b=15;
	//Addition
	printf("\tAddition\n");
	printf("before swap\n");
	printf("a : %d \nb : %d\n",a,b);
	a= a+b;
	b=a-b;
	a=a-b;
	printf("After swap\n");
	printf("a : %d \nb : %d\n\n\n",a,b);
	
	//multiplication
	printf("\tmultiplication\n");
	
	printf("before swap\n");
	printf("a : %d \nb : %d\n",a,b);
	a= a*b;
	b=a/b;
	a=a/b;
	printf("After swap\n");
	printf("a : %d \nb : %d",a,b);
	
	return 1;
}
