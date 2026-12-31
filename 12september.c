#include<stdio.h>

int main (){
	
	int n, rem=0, rev_digi=0;
	printf("Enter any number :");
	scanf("%d", &n);
	
	while(n!=0)
	{
		rem= n%10;
		rev_digi = rev_digi*10+rem;
		n = n/10;
	}
	printf("Reverse number is : %d", rev_digi);
	return 0;
}
