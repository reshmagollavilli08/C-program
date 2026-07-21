 #include <stdio.h>
 int main()
 {
 int n, key, i, found = 0,index,position;
 int arr[n];
 scanf("%d", &n);
 scanf("%d", &key);
 for(i = 0; i < n; i++)
 {
 scanf("%d", &arr[i]);
}
 for(i = 0; i < n; i++) {
 if(arr[i] == key) {
 found=1;
 index=i;
 position=i+1;
 break;
 }
 }
 if(found==1)
 {
  printf("Element found in index of %d\n",index);
 printf("element found at position of %d",position);
}
else
{
	printf("element not found");
	 return 0;
}
 }

