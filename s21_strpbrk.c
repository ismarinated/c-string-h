#include "s21_string.h"

/*поиск первого вхождения в строку символа из указанного множества.
str – указатель на строку, в которой ведется поиск.
sym – указатель на строку с набором искомых символов.
возвращает позицию символа*/

char *s21_strpbrk(const char *str, const char *sym) {
  char *tmp = S21_NULL;
  int f = 0;  // переменная для выхода из цикла

  for (const char *a = str; *a && !f; a++) {
    for (const char *b = sym; *b && !f; b++) {
      if (*a == *b) {
        tmp = (char *)a;
        f = 1;  // флаг, что символ найден
      }
    }
  }

  return tmp;
}
