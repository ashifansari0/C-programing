#include<stdio.h>
#include<stdlib.h>

int main()
{
	FILE *fb;
	int ch;
	int chars=0, space = 0, words = 1 , line = 0;
	
	fb = fopen("Bca.txt", "r");
	if(fb==NULL)
	{
		printf("\nError");
		exit(1);
	}
	while(!feof(fb))
	{
		ch = fgetc(fb);
		
		if(ch==' '||ch=='.'||ch==','||ch=='?')
		{
			if(ch==' ')
			{
				space++;
			}
			words++;
		}
		else if(ch=='\n')
		{
			line++;
		}
		chars++;
	}
	fclose(fb);
	
	printf("\nTotal words : %d", words);
	printf("\nTotal space : %d", space);
	printf("\nTotal line : %d",line);
	
	return 0;
}
