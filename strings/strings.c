#include <stdio.h>
#include <string.h>

// | H | E | L | L | O | \0 |

size_t my_strlen(const char *str, size_t max_len) {

  if (str == NULL) {
    return 0;
  }
  size_t len = 0;
  while (*str != '\0' && len < max_len) {
    len++;
    str++;
  }

  return len;
}


// needs to be corrected!
//
void my_str_copy(char *src, size_t src_len, char *dest, size_t dest_len) {

  if (!src || !dest) {
    return;
  }

  if (src_len < dest_len) {
    return;
  }

  // src_len = 10
  size_t len = 0;
  while (*src != '\0' && src_len > len) {
    *dest = *src;
    dest++;
    src++;
    len++;
  }

  dest[len] = '\0';
}
void my_str_copy_correct(const char *src, size_t src_len,
                 char *dest, size_t dest_len) {

    if (!src || !dest || src_len == 0 || dest_len == 0)
        return;

    size_t len = 0;

    while (len < src_len &&
           len < dest_len - 1 &&
           src[len] != '\0') {

        dest[len] = src[len];
        len++;
    }

    dest[len] = '\0';
}
int main(void) {
  char buffer[15] = {'H', 'e', 'l', 'l', 'o', 'o'};
  char buffer_str[] = "Hello"; // => H E L L O \0

  printf("size of buffer in bytes is = %zu, length of buffer string = %zu \n",
         sizeof(buffer), my_strlen(buffer, sizeof(buffer)));

  char string1[] = "World!";
  const char *string2 = "World!"; // rodata


  string1[0] = 'w';
  string2[0] = 'w';

  return 0;
}
