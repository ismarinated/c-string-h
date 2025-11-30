#include "s21_string.h"

/* поиск последнего вхождения символа в строку.
str – указатель на начало строки, в которой нужно искать символ.
ch – символ, который нужно найти в строке */

char *s21_strrchr(const char *str, int ch) {
  char *res = S21_NULL;
  s21_size_t len = s21_strlen(str);  // для длины строки
  int i = len;

  while (i >= 0) {
    if (str[i] == ch) {  // сравнение символов
      res = ((char *)str) + i;
      break;
    }
    i--;
  }

  return res;
}
