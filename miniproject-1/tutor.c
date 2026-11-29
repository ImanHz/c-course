#include <locale.h>
#include <wchar.h>

#define RESET "\033[0;0m"
#define GREEN "\033[1;32m"
#define RED "\033[3;31m"
#define YELLOW "\033[0;33m"

#define ROW_NUM 11
#define COL_NUM 11

#define WIDTH 4

const wchar_t horizontal = L'\u2500';
const wchar_t vertical = L'\u2502';
const wchar_t top_left = L'\u250c';
const wchar_t top_right = L'\u2510';
const wchar_t top_intersection = L'\u252C';
const wchar_t left_intersection = L'\u251C';
const wchar_t right_intersection = L'\u2524';
const wchar_t fourway_intersection = L'\u253C';

enum alignment { LEFT = -1, RIGHT = +1 };

int get_alignment(int width, enum alignment a) { return a * width; }

void print_first_line(int col_number, int width) {

  for (int l = 0; l <= width * col_number; l++) {
    if (l == 0) {
      wprintf(L"%lc", top_left);
    } else if (l == width * col_number) {
      wprintf(L"%lc", top_right);
    } else if ((l + 1) % width == 1) {
      wprintf(L"%lc", top_intersection);
    } else {
      wprintf(L"%lc", horizontal);
    }
  }
  wprintf(L"\n");
}

void print_middle_line(int col_number, int width) {

  for (int l = 0; l <= width * col_number; l++) {
    if (l == 0) {
      wprintf(L"%lc", left_intersection);
    } else if (l == width * col_number) {
      wprintf(L"%lc", right_intersection);
    } else if ((l) % width == 0) {
      wprintf(L"%lc", fourway_intersection);
    } else {
      wprintf(L"%lc", horizontal);
    }
  }
  wprintf(L"\n");
}
//  l = 4, 9, 14
//  L = 5, 10, 15 = l + 1
int main(void) {
  setlocale(LC_ALL, "");
  int alignment = get_alignment(4, RIGHT);

  wprintf(L"\n");
  print_first_line(COL_NUM, WIDTH + 1);
  for (int row = 0; row < ROW_NUM; row++) {
    for (int col = 0; col < COL_NUM; col++) {

      if (row == 0 && col == 0) {
        wprintf(L"%lc%*c%lc", vertical, alignment, ' ', vertical);
        continue;
      }
      if (row == 0) {
        wprintf(RED L"%*d%lc" RESET, alignment, col, vertical);
      } else if (col == 0) {
        wprintf(GREEN L"%lc%*d%lc" RESET, vertical, alignment, row, vertical);
      } else {
        wprintf(YELLOW L"%*d%lc" RESET, alignment, row * col, vertical);
      }
    }
    wprintf(L"\n");
    print_middle_line(COL_NUM, WIDTH + 1);
  }
  return 0;
}
