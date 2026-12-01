#include <stdio.h>
#include <stdlib.h>

int global_uninitialized;
int global_initialized = 2;

static int static_global_uninitialized;
static int static_global_initialized = 3;

const int const_global = 0xA1;

char *global_string = "global string";

void swap(int x, int y) {

  // stack frame
  printf("[INSIDE] original = x = %d, y = %d\n", x, y);

  // stack var
  int z = y;
  y = x;
  x = z;

  printf("[INSIDE] swapped = x = %d, y = %d\n", x, y);
}

int main(void) {

  int a = 10, b = 20;
  printf("before going to the function, a = %d, b = %d\n", a, b);

  swap(a, b);

  printf("after coming back from the function, a = %d, b = %d\n", a, b);

  return EXIT_SUCCESS;
}
