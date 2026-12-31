#include<stdio.h>

int main(){
	
	int a,b, choice;
	char close;

	
	printf("1.Addition\n2.subtraction\n3. Multiplication\n4.Division\n5.Reminder\n");
	printf("\nEnter your first number : ");
	scanf("%d",&a);
	printf("\nEnter second number : ");
	scanf("%d", &b);
	do{
		
		
		printf("\nEnter Your choice : ");
		scanf("%d", &choice); fflush(stdin);
	


		switch(choice)
		{
		case 1: printf("sum = %d", a+b);break;
		case 2: printf("sub = %d", a-b);break;
		case 3: printf("product = %d",a*b);break;
		case 4: printf("div = %d", a/b);break;
		case 5: printf("Reminder %d",a%b);break;
		default: printf("Invalid Choice");
		}
		printf("\ndo you want to continue (y/n): ");
		scanf("%c", &close);
		system("cls");
	}while(close=='y');
	
	return 0;
}
