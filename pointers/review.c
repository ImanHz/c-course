

// |   |   |   |   |   |   |

/*
 ptr | 0x7ffc995228a8 |

 0x7ffc995228a8 ---> x | 10 |
*/
#include <stdio.h>
int main(void) {
  int x = 0;
  float f = 1.2f;

  int *ptr = &x;

  printf("variable x has value of = %d \n", x);
  printf("address of variable x is = %p \n", (void *)&x);
  printf("address of variable x is = %p \n", (void *)ptr);

  printf("value of variable x is = %d \n", *ptr);

  *ptr = 10;
  printf("variable x has value of = %d \n", x);

  printf("value of variable x is = %d \n", *ptr);

  int array[10] = {10, 20, 30, 40, 50, 55, 12, 14, 100, 0};

  // array[1] === *(array + 1)
  // array = |  4B  |  4B  |  4B | ....
  //

  printf("array[0] is at: %p \n", (void *)array);
  printf("array[1] is at: %p \n", (void *)(array + 1));
  int *arr_ptr_0 = &array[0];
  printf("array[0] is at: %p \n", (void *)array);
  printf("array[0] is at: %p \n", (void *)arr_ptr_0);
  int *arr_ptr_1 = &array[1];
  printf("array[1] is at: %p \n", (void *)arr_ptr_1);

  int sum = 0;
  for (int i = 0; i < 10; i++) {
    sum += array[i];
  }

  int avg = sum / 10;

  printf("average = %d \n", avg);

  return 0;
}
