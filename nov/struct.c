#include<stdio.h>

struct Student
{
	int roll;
	char name[20];
	float height;
};

int main()
{
	
	struct Student s1;
	printf("Enter Roll No:");
	scanf("%d",&s1.roll);
	fflush(stdin);
	printf("Enter name:");
	scanf("%s",&s1.name );
	fflush(stdin);
	printf("Enter Height:");
	scanf("%f",&s1.height);
	fflush(stdin);
	printf("\nName :%s", s1.name);
	printf("\nRoll :%d", s1.roll);
	printf("\nHeight :%f", s1.height);
	
	
	return 0;
	
	
	
	
	
	
	
}
