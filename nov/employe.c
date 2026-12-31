#include<stdio.h>

struct Employe
{
	int Id,age,salary;
	char name[20];
	char gender;
	
};

int main(){
	
	struct Employe e1;

	
	printf("Enter Id:");
	scanf("%d", &e1.Id);
	fflush(stdin);
	printf("Enter Age:");
	scanf("%d", &e1.age);
	fflush(stdin);
	printf("Enter name:");
	gets(e1.name);
	printf("Enter salary:");
	scanf("%d",&e1.salary);
	fflush(stdin);
	printf("Enter Gender(m/f):");
	scanf("%c", &e1.gender);
	
	struct Employe e2;
	fflush(stdin);
	printf("Enter id for e2:");
	scanf("%d", &e2.Id);
	fflush(stdin);
	printf("Enter Age for e2:");
	scanf("%d", &e2.age);
	fflush(stdin);
	printf("Enter name e2:");
	scanf("%s", &e2.name);
	fflush(stdin);
	printf("Enter salary e2:");
	scanf("%d",&e2.salary);
	fflush(stdin);
	printf("Enter Gender(m/f) e2:");
	scanf("%c", &e2.gender);
	
	
	printf("\n");
	printf("\nEmloye 1");
	printf("\nId :%d", e1.Id);
	printf("\nage :%d",e1.age);
	printf("\nsalary :%d", e1.salary);
	printf("\nname :%s", e1.name);
	printf("\ngender :%c", e1.gender);
	
	printf("\n");
	printf("\nEmloye 2");
	printf("\nId :%d", e2.Id);
	printf("\nage :%d",e2.age);
	printf("\nsalary :%d", e2.salary);
	printf("\nname :%s", e2.name);
	printf("\ngender :%c", e2.gender);
	
	
	
	return 0;
}
