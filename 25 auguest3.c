// grade mark
#include<stdio.h>

int main(){
	int m;
	printf("Enter your namrk :");
	scanf("%d",&m);
	
	if (m>=90)
	{
		printf("Grade A");
	}
	
	else if(m>=80)
	{
		printf("Grade B");
	}
	
	else if(m>=70)
	{
		printf("Grade c");
	}
	
	else if(m>=45)
	{
		printf("Grade D");
	}
	
	else
	{
	printf("fail");
	}
}
