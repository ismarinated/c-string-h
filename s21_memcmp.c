#include "s21_string.h"

int s21_memcmp(const void *str1, const void *str2, s21_size_t n) {
  int status = 0;
  unsigned char *cur_str1 = (void *)str1;
  unsigned char *cur_str2 = (void *)str2;

  int flag = 0;

  while (flag == 0 && n-- > 0) {
    if (*cur_str1 != *cur_str2) {
      status = *cur_str1 - *cur_str2;
      flag = 1;
    }

    cur_str1++;
    cur_str2++;
  }

  return status;
}