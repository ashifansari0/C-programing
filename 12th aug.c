// simple intrest 
#include<stdio.h>

int main (){
	
	float p, i, t , total;
	
	printf("let's calculate a simple intrest \n");
	printf("Enter the Amount : ");
	scanf("%f",&p);
	
	printf("Enter the interest :");
	scanf("%f", &i);
	
	printf("Enter the Time :");
	scanf("%f",&t);
	
	total = (p*i*t)/100;
	
	printf("simple intrest : %.2f", total);
		
	return 0;
}
