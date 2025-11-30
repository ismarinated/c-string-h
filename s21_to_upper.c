#include "s21_string.h"

void *s21_to_upper(const char *str) {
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
    if (result[i] >= 'a' && result[i] <= 'z') {
      result[i] -= 32;
    }
  }

  return result;
}

// int main() {
//     const char *input_str = "hello world";
//     char *uppercase_str = (char *)to_upper(input_str);
//     if (uppercase_str != NULL) {
//         printf("Uppercase string: %s\n", uppercase_str);
//         free(uppercase_str);
//     } else {
//         printf("Error: Unable to convert string to uppercase.\n");
//     }
//     return 0;
// }