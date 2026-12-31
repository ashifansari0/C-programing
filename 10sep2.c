
#include<stdio.h>
#include<math.h>

int main(){
	int n,i,j;
	printf("numbe of rows :");
	scanf("%d", &n);
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
		{
			printf("*");
		}
		printf("\n");
	}
}
