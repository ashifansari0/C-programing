#include<stdio.h>

int main(){
	
	int i,arr[5];
	printf("Enter 10 number :");
	for(i=0;i<10; i++)
	{
		scanf("%d", &arr[i]);
	}
	
	for(i=0; i<10; i++)
	{
		printf("%d\t", arr[i]);
		
	}
	return 0;
}
