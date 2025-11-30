#include "s21_string.h"

int s21_strncmp(const char *str1, const char *str2, s21_size_t n) {
  int status = 0;
  int flag = 0;

  while (flag == 0 && n-- > 0 && (*str1 != '\0' || *str2 != '\0')) {
    if (*str1 != *str2) {
      status = *str1 - *str2;
      flag = 1;
    }
    str1++;
    str2++;
  }

  return status;
}