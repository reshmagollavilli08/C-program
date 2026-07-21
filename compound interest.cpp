#include<stdio.h>
#include<math.h>
int main()
{
	int p,t ,r, amount;
	float ci;
	scanf("%d %d %d",&p,&t,&r);
	amount=p* pow((1+(r/100.0)),t);
	ci=amount-p;
	printf("%f",ci);
}
