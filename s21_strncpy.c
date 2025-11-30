#include "s21_string.h"
// kraznysc
// Копирует до n символов из строки, на которую указывает src, в dest.
// если символ конца строки  достигнут прежде, чем были скопированы num
// символов, к скопированным символам в конец строки dest добавляется
// нуль-символ, после чего, строка считается скопированной.

char *s21_strncpy(char *dest, const char *src, s21_size_t n) {
  s21_memset(dest, '\0', n);
  for (s21_size_t i = 0; i < n && src[i] != '\0'; i++) {
    dest[i] = src[i];
  }
  return dest;
}