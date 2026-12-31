#include<stdio.h>

int main(){
	int a,b,c;
	
	a=5;
	b=6;
	
	c = ++a+b++;
	
	printf("value of A: %d \nvalue of B: %d \nvalue of C: %d", a,b,c);
	return 0;
}
