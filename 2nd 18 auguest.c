#include <stdio.h>

int main (){
	
	int a, b, c, d;
	
	a=12;
	b=15;
	c=18;
	
	d= ++a+b--+--c;
	
	printf("value of D: %d\n value of A: %d \n value of B %d\n value of C: %d", d,a,b,c);
	return 0;
}
