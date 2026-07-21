 #include <stdio.h>
void swap(int *x, int *y) {
 int temp;
 temp = *x;
 *x = *y;
 *y = temp;
 }
 int main() {
 int x=10, y=20;
 printf("Before swapping: %d %d\n", x, y);
 swap(&x, &y);
 printf("After swapping: %d %d", x, y);
 return 0;
  }

