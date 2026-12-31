#include<stdio.h>

int main (){
	int n, rem, sum=0, dup;
	printf("Enter any number :");
	scanf("%d", &n);
	dup = n;
	while(n>0){
		rem = n%10;
		sum=sum+(rem*rem*rem);
		n=n/10;
	}
	
	if(sum==dup){
		printf("number is armstrong");
	}
	else
	printf("number is not armstrong");
	
	return 0;
}
