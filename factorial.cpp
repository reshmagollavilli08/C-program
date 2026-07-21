#include<stdio.h>
int fact(int num);
int main()
{
	int num,result;
	printf("enter a number");
	scanf("%d",&num);
	result=fact(num);
	printf("%d factorial is %d",num,result);
}
int fact(int num)
{
	if(num==0)
	{
		return 1;
	}
	else
	return num*fact(num-1);
}
	
