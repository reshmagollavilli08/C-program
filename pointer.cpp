#include<stdio.h>
int main()
{
	int a=10;
	int*p=&a;
	printf("original address:%u\n",p);
	p++;
	printf("after p++:%u\n",p);
	return 0;
}
