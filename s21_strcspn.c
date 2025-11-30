#include "s21_string.h"

s21_size_t s21_strcspn(const char *str1, const char *str2) {
  s21_size_t status = 0;
  int len1 = s21_strlen(str1);
  int len2 = s21_strlen(str2);
  int flag = 0;

  for (int i = 0; flag == 0 && i < len1; i++) {
    for (int j = 0; flag == 0 && j < len2; j++) {
      if (str1[i] == str2[j]) flag = 1;
    }

    if (flag == 1)
      status = i;
    else if (i == len1 - 1)
      status = len1;
  }
  return status;
}
