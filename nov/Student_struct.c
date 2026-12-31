#include<stdio.h>

int main()
{
	typedef struct struct_student{
		char name[30];
		int age, roll,marks;
		float weight
	}student;
	
	student s1,s2,s3;
	
	printf("Enter the first student name, age , roll no, marks, and weight ");
	fflush(stdin);
	scanf("%[^\n] %d %d %d %f", &s1.name, &s1.age, &s1.roll, &s1.marks, &s1.weight);
	
	printf("Enter the second student name, age , roll no, marks, and weight ");
	fflush(stdin);
	scanf("%[^\n] %d %d %d %f", &s2.name, &s2.age, &s2.roll, &s2.marks, &s2.weight);
	
	printf("Enter the third student name, age , roll no, marks, and weight ");
	fflush(stdin);
	scanf("%[^\n] %d %d %d %f", &s3.name, &s3.age, &s3.roll, &s3.marks, &s3.weight);
	
	printf("\nFirst studnet");
	printf("\nNaame :%s", s1.name);
	printf("\nAge :%d", s1.age);
	printf("\nRoll no :%d", s1.marks);
	printf("\nWeight :%f", s1.weight);
	
	printf("\n\nSecond studnet");
	printf("\nNaame :%s", s2.name);
	printf("\nAge :%d", s2.age);
	printf("\nRoll no :%d", s2.marks);
	printf("\nWeight :%f", s2.weight);
	
	
	printf("\n\nthird studnet");
	printf("\nNaame :%s", s3.name);
	printf("\nAge :%d", s3.age);
	printf("\nRoll no :%d", s3.marks);
	printf("\nWeight :%f", s3.weight);
	
	
	
	return 0;	
	
	
}
