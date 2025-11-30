#include "s21_string.h"

void *s21_trim(const char *src, const char *trim_chars) {
  if (src == S21_NULL) {
    return (char *)src;
  }

  if (trim_chars == S21_NULL) {
    // Если trim_chars равен NULL, просто возвращаем копию исходной строки
    char *trimmed = (char *)malloc(s21_strlen(src) + 1);
    if (trimmed == S21_NULL) {
      return S21_NULL;
    }
    for (int i = 0; src[i]; i++) {
      trimmed[i] = src[i];
    }
    trimmed[s21_strlen(src)] = '\0';
    return trimmed;
  }

  int start = 0, end = s21_strlen(src) - 1;

  // Найдем первый символ, не входящий в trim_chars, с начала строки
  while (start <= end && s21_strchr(trim_chars, src[start]) != S21_NULL) {
    start++;
  }

  // Найдем последний символ, не входящий в trim_chars, с конца строки
  while (end >= 0 && s21_strchr(trim_chars, src[end]) != S21_NULL) {
    end--;
  }

  // Если строка состоит только из символов, входящих в trim_chars, возвращаем
  // пустую строку
  if (start > end) {
    char *trimmed = (char *)malloc(1);
    if (trimmed == S21_NULL) {
      return S21_NULL;
    }
    trimmed[0] = '\0';
    return trimmed;
  }

  // Выделяем память для новой строки
  char *trimmed = (char *)malloc(end - start + 2);
  if (trimmed == S21_NULL) {
    return S21_NULL;
  }

  // Копируем подстроку в новую строку
  int j = 0;
  for (int i = start; i <= end; i++) {
    trimmed[j++] = src[i];
  }
  trimmed[end - start + 1] = '\0';

  return trimmed;
}
