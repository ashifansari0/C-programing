#include<stdio.h>
#include<math.h>

int main (){
	
	int n, rem=0, rev_digi=0,a;
	printf("Enter any number :");
	scanf("%d", &n);
	a=n;
	while(n!=0)
	{
		rem= n%10;
		rev_digi = rev_digi*10+rem;
		n = n/10;
	}
	
	if(rev_digi ==a)
	{
		printf("\nthis number is palindrom number");
	}
	else{
		printf("\nthis is not a palindrom number");
	}
	
	return 0;
}
