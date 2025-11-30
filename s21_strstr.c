#include "s21_string.h"

/*поиск первого вхождения строки А в строку В.
strB – указатель на строку, в которой ведется поиск.
strA – указатель на строку, которую ищем. (подстрока)*/

char *s21_strstr(const char *strB, const char *strA) {
  char *result = S21_NULL;

  // если strA пустая строка, возвращаем strB
  if (*strA == '\0') {
    result = (char *)strB;
  } else if (*strB != '\0') {
    // хранит длину подстроки, без символа конца строки
    int strA_len = s21_strlen(strA) - 1;
    char *ptr = (char *)strB;  // указатель на начало строки

    for (int i = 0; ptr[i] != '\0' && result == S21_NULL; i++) {
      int count = 0, flag = 1;
      while ((count <= strA_len) && flag) {
        flag = ptr[i + count] ==
               strA[count];  // проверка совпадения на текущ позиции
        count++;
      }
      if (flag && (count > strA_len)) {
        result = &(ptr[i]);  // на начало найденной подстрок стра
      }
    }
  }

  return result;
}
