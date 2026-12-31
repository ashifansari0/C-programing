#include<stdio.h>

int main(){
	
	int a ,i=0;
	printf("Enter any number : ");
	scanf("%d", &a);
	
	while(a !=0)	
	{
		a=a/10;
		i++;
	}
	printf("numner has %d digit..", i);
	
	return 0;
}
