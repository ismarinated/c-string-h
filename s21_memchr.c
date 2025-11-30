#include "s21_string.h"

/*поиск первого вхождения указанного символа в массиве.
arr – указатель на массив/блок памяти, в котором будет осуществляться поиск.
с – значение, которое ищем.
n – количество байтов в массиве.*/

void *s21_memchr(const void *arr, int c, s21_size_t n) {
  // чтобы работать с ним как с массивом байтов
  unsigned char *tmp = (unsigned char *)arr;
  void *str = S21_NULL;  // хранится адрес первого вхождения
  s21_size_t i = 0;  // счетчик
  int found = 0;     // переменная для выхода из цикла

  while (i < n && tmp && !found) {
    if (*tmp == (unsigned char)c) {
      str = tmp;  // текущ = искомому
      found = 1;  // символ найден
    }
    tmp++;
    i++;
  }

  return str;
}
