#include<stdio.h>
#include<string.h>
int main()
{
	int flag=1,i,len;
	char a[1000];
	printf("enter array elements");
	scanf("%s",&a);
	len=strlen(a);
	for(i=0;i<len/2;i++)
	{
		if(a[i]!=a[len-i-1])
		{
			flag=0;
			break;
		}
	}
	if(flag==1)
	{
		printf("palindrome");
	}
	else
	printf("not palindrome");
}
