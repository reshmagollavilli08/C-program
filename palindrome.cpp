#include<stdio.h>
int main()
{
	int n,rem,original,rev=0;
	scanf("%d",&n);
	original=n;
	while(n>0)
	{
		rem=n%10;
		rev=rev*10+rem;
		n=n/10;
	}
	if(original==rev)
	{
		printf("%d is palindrome",original);
	}
	else
	{
		printf("%d is not a palindrome",original);
	}
	return 0;
}
