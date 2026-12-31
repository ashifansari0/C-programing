#include<stdio.h>

int main(){
	
	int roll,age ;
	float height ;
	char gender , name ;
	
	printf("Enter your name :");
	scanf("%c", &name);fflush(stdin);
	
	printf("Enter your Gender (M/f) :");
	scanf("%c", &gender);
	
	printf("Enter your Age :");
	scanf("%d", &age);
	
	printf("Enter your Roll no :");
	scanf("%d",&roll);
	
	printf("Enter your Height :");
	scanf("%f",&height);
	
	
	printf("This is your all data \n");
	 printf("Your Name :%c\n",name);
	 printf("Your Gender :%c\n",gender);
	 printf("Your Age :%d\n",age);
	 printf("Your Roll no :%d\n",roll);
	 printf("Your Height :%f\n", height);
	 
	 return 0;
	
	
}
