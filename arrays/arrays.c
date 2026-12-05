
#include <stdio.h>
#define SIZE 10
#define NORMALIZE_SPAN 15

void print_data_array(unsigned int *data, size_t length) {

  printf("\n(");
  for (size_t l = 0; l < length; l++) {
    printf(" %u ", data[l]);
  }
  printf(")\n");
}

int main(void) {

  unsigned int price[SIZE] = {234, 123, 544, 666, 764, 118, 334, 578, 470, 199};

  printf("size of price array is: %zu \n", sizeof(price) / sizeof(price[0]));

  print_data_array(price, SIZE);
  unsigned int max = 0;
  for (size_t i = 0; i < SIZE; i++) {

    if (price[i] >= max) {
      max = price[i];
    }
  }
  printf("maximum price is: %u \n", max);

  int price_diff[SIZE] = {0};
  for (size_t i = 0; i < SIZE; i++) {
    if (i == 0) {
      printf("%d ", price_diff[i]);
      continue;
    }

    price_diff[i] = (int)price[i] - (int)price[i - 1];
    printf("%d ", price_diff[i]);
  }

  printf("\n");
  double normalized_prices[SIZE] = {0.0};

  for (size_t i = 0; i < SIZE; i++) {
    if (max != 0) {
      normalized_prices[i] = (float)price[i] / max;
    }
    printf("%.3f ", normalized_prices[i]);
  }

  printf("\n");
  for (size_t i = 0; i < SIZE; i++) {
    unsigned int bar = (unsigned int)(normalized_prices[i] * NORMALIZE_SPAN);
    printf("%03u| ", price[i]);
    for (size_t l = 0; l < bar; l++) {
      printf("*");
    }
    printf("\n");
  }
  printf("\n");
  return 0;
}
