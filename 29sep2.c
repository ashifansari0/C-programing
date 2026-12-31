#include<stdio.h>

int main()
{
	char s[30];
	int  i;
	printf("\n Enter your name :");
	scanf("%[^\n]", &s);
	
	for(i=0; s[i]!='\0'; i++)		
	{
		printf("\n %d: %c", i,s[i]);
	}
	return 0;
	
}
