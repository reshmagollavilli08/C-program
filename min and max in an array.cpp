#include<stdio.h>
int main()
{
	int i,max,min,size;
	scanf("%d",&size);
	int arr[size];
	for(i=0;i<size;i++)
	{
		scanf("%d",&arr[i]);
	}
	max=arr[0];
	min=arr[0];
	for(i=1;i<size;i++)
	{
		if(arr[i]>max)
		{
			max=arr[i];
		}
	    if (arr[i]<min)
	  {
	  	min=arr[i];
	  }
    }
	  printf("maximum element=%d\n",max);
	  printf("mininum element=%d",min);
	  return 0;
}
