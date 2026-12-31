#include<stdio.h>

int main()
{
	typedef struct struct_student{
		char name[30];
		int age, roll,marks;
		float weight
	}student;
	
	student s[3],temp;
	int i;
	temp = s[0].weight;
	for(i=0; i<=3; i++)
	{
		printf("Enter the %d student name, age , roll no, marks, and weight ", i+1);
		fflush(stdin);
		scanf("%[^\n] %d %d %d %f", &s[i].name, &s[i].age, &s[i].roll, &s[i].marks, &s[i].weight);
	}
	
	for(i=0; i<3; i++)
	{
//		printf("\n %10s \t %d \t %d \t %d \t %d \t %f", s[i].name,s[i].age, s[i].roll,s[i].marks,s[i].weight);
		if(s[i].marks>temp.marks)
		{
			temp = s[i];
		}
	}
	printf("hightest number of sudents Deatails :");
	printf("\n %10s \t %d \t %d \t %d \t %d \t %f", temp.name,temp.age, temp.roll,temp.marks,temp.weight);
	return 0;
}
