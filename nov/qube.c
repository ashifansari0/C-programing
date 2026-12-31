#include<stdio.h>

int cube(int n){
	return n*n*n;
}

int main()
{
	int number, c;
	number = 3;
	c =  cube(number);
	printf("\n cube : %d", c);
	return 0;
}


