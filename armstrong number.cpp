 #include<stdio.h>
int main()
{
	int n,rem,arm=0,temp;
	scanf("%d",&n);
	temp=n;
	while(n!=0)
	{ 
	rem=n%10;
	arm=arm+rem*rem*rem;
	n=n/10;
	}
	if(arm==temp)
	printf("an armstrong number",n);
	else
	printf("not an armstrong number",n);
	return 0;
}
