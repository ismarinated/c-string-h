#include "s21_string.h"

void *s21_to_lower(const char *str) {
  if (str == S21_NULL) {
    return S21_NULL;
  }

  s21_size_t len = s21_strlen(str);
  if (len > 999) {
    return S21_NULL;
  }

  char *result = malloc((len + 1) * sizeof(char));
  if (result == S21_NULL) {
    return S21_NULL;
  }

  s21_strncpy(result, str, len);
  result[len] = '\0';

  for (s21_size_t i = 0; i < len; i++) {
    if (result[i] >= 'A' && result[i] <= 'Z') {
      result[i] += 32;
    }
  }

  return result;
}