#include<stdio.h>

int main(){
	int a,b;
	char op;
	printf("Enter Your First number:");
	scanf("%d", &a);
	
	printf("\nEnter your second number :");
	scanf("%d", &b);
//	fflush(stdin);
	getchar();
	printf("\nyour operator: ");
	scanf("%c", &op);
	
	switch(op){
		case '+': 
		printf("Result =%d", a+b);
		break;
		
		case '-':
			printf("Result =%d", a-b);
			break;
			
		case '*':
			printf("Result =%d", a*b);
			break;
			
		case '/':
			printf("Result =%d", a/b);
			break;
			
			default:
			printf("Invalid operator");
	}
	return 0;
	
}
