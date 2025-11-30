#include "s21_string.h"

int s21_strcmp(const char *str1, const char *str2) {
  int status = 0;

  int len_str1 = s21_strlen(str1);
  int len_str2 = s21_strlen(str2);
  int len = (len_str1 > len_str2) ? len_str1 : len_str2;

  int flag = 0;

  for (int i = 0; flag == 0 && i < len; i++) {
    if (str1[i] != str2[i]) {
      status = str1[i] - str2[i];
      flag = 1;
    }
  }

  return status;
}