#include<stdio.h>
#include<stdlib.h>

int main()
{
	FILE *fb;

	typedef struct department{
		char name[30], designation[30];
		float basic, earning, da;
	}depart;
	
	depart emp1;
	printf("Enter your name , designation ,basic pay :");
	fflush(stdin);
	scanf("%29[^\n] \t %29[^\n] \t %f", &emp1.name, &emp1.designation, &emp1.basic);
	
	//printf("%s \t %s \t %.2f ", emp1.name, emp1.designation, emp1.basic);
	
	emp1.da = (15*emp1.basic)/100.0;
	emp1.earning = emp1.basic + emp1.da;
	
	fb = fopen("DEPARTMENT", "w");
	fprintf(fb, "\n Name = %s", emp1.name);
	fprintf(fb, "\nDesignation = %s", emp1.designation)	;
	fprintf(fb, "\nDa = %.2f", emp1.da);
	fprintf(fb, "\nEarning = %2.f", emp1.earning);

	fclose(fb);
	
	return 0;
}
