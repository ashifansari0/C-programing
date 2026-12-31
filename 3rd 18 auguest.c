#include<stdio.h>

int main(){
	
	int a,b,c,d;
	
	a=12;
	b=++a;
	c=b--;
	
	d= a++-++b+--c;
	
	printf("value of D: %d\n value of A: %d\n value of B: %d\n value of C: %d ", d,a,b,c);
	return 0;
}
