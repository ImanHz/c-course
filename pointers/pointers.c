

// pointers:
// 1. Define
// 2. Reading the value
// 3. Accessing the address

// x [64bits] --->  int

#include <stdio.h>
void swap(int *x, int *y) {

  printf("[LOCAL] before swapping: x = %d, y = %d \n", *x, *y);
  int z = *y;
  *y = *x;
  *x = z;
  printf("[LOCAL] after swapping: x = %d, y = %d \n", *x, *y);
}

int main(void) {

  char ch = 'a';
  char *c = &ch;

  printf("character is: %c, its address is: %p, the value at that address is: %c\n\n", ch, c, *c);

  int a = 10, b = 20;

  printf("before swapping: a = %d, b = %d \n", a, b);
  swap(&a, &b);
  printf("after swapping: a = %d, b = %d \n", a, b);

  return 0;
}
