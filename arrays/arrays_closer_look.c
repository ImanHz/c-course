#include <stdio.h>

void print_char_array(char *x, size_t length) { // => int *x

  for (size_t i = 0; i < length; i++) {
    printf("%c", x[i]);
  }

  printf("\n");
}
int main(void) {

  char ch[5] = {'H', 'e', 'l', 'l', 'o'};

  char str[6] = "Hello"; //  'H', 'e', 'l', 'l', 'o', 0 \0
print_char_array(str, 6);


  print_char_array(ch, 5); // UB
  return 0;
}
