  #include <stdio.h>
 void swap(int a, int b)
 {
 int temp;
 temp = a;
 a = b;
 b = temp;
 printf("After swapping: %d %d", a, b);
 } 
 int main()
 {
 int x=10, y=20;
 printf("Before swapping: %d %d\n", x, y);
 swap(x, y);
 return 0;
 }

