// print fibbonacci series up to50
#include<stdio.h>

int main(){
	int a=0, b=1, next;
	//printf("%d \t %d", a,b);
	
	while(next<50){
		next=a+b;
		printf("\t %d\n",a);
		next = a+b;
		
		a=b;
		b=next;
	}
	return 0;
}
