
#include<stdio.h>

int main(){
	struct employee{
		int id;
		char name[30];
		float salary, eperience;
	};
	struct employee e[3]={
		{101, "rohit chhetri", 50000, 5},
		{102, "Md ashif", 30000, 8},
		{103, "Aanand", 45000,3}
	};
	
	int i;
//	for(i=0; i<3; i++)
//	{
//		printf("\nEnter employee id, name, salary and eperience : ");
//		fflush(stdin);
//		scanf("%d %29[^\n] %f %f", &e[i].id, &e[i].name, e[i].salary, &e[i].eperience);
//	}
//	
	for(i=0; i<3; i++)
	{
		if(e[i].eperience && e[i].salary > 45000)
		{
			printf("\n %s", e[i].name);
		}
	}
	
	return 0;
}
