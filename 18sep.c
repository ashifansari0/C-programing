#include<stdio.h>

int main(){
	
	int a,b, choice;
	printf("1.Addition\n2.subtraction\n3. Multiplication\n4.Division\n5.Reminder");
	
	printf("Enter two number :");
	scanf("%d%d", &a,&b);
	
	printf("Enter Your choice : ");
	scanf("%d", &choice);
	
	switch(choice)
	{
		case 1: printf("sum = %d", a+b);break;
		case 2: printf("sub = %d", a-b);break;
		case 3: printf("product = %d",a*b);break;
		case 4: printf("div = %d", a/b);break;
		case 5: printf("Reminder %d",a%b);break;
		default: printf("Invalid Choice");
	}
	
	return 90;
}
