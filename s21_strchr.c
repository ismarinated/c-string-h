#include "s21_string.h"

/*поиск первого вхождения символа в строку.
const char *str - Указатель на начало строки, в которой нужно искать символ
int ch - Символ, который нужно найти в строке */

char *s21_strchr(const char *str, int ch) {
  char *res = S21_NULL;
  s21_size_t i = 0;  // для итерации по строке
  while (str[i] != '\0' && res == S21_NULL) {
    if (str[i] == ch) {         // если текущ = иском
      res = ((char *)str) + i;  // текущ позиция
    }
    i++;
  }
  if (ch == '\0') {  // проверка на пустую строку
    res = ((char *)str) + i;
  }

  return res;
}
