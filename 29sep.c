#include<stdio.h>

int main(){
	
	int arr[3][4], i ,j ,large ;
	
	for(i=0; i<3; i++){
		for(j=0; j<4; j++){
			printf("Enter element :");
			scanf("%d", &arr[i][j]);
		}
	}
	
	for(i=0; i<3; i++){
		for(j=0; j<4; j++){
			printf("%d \t", arr[i][j]);
		}
		printf("\n");
	}
	
	for(i=0;i<3;i++)
	{
		large=arr[i][0];
		for(j=1;j<4;j++)
		{
			if(large<arr[i][j])
			{
				large = arr[i][j];
			}
		}
		printf("Largest value if %d raw is %d \n", i, large);	
		}

	return 0;
}
