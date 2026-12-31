// write a program to check number is divisible by both 4 & 7
#include<stdio.h>
int main (){
	int num;
	printf("Enter a number :");
	scanf("%d", &num);
	
	if(num%4==0 && num%7==0)
	{	
	printf("The number is divisibole");
	}
	
	else
	{
		printf("The number is not divisible");
	}
	return 0;
}
