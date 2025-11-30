#include "errors.h"
#include "s21_string.h"

// Выполняет поиск во внутреннем массиве номера ошибки errnum и возвращает
// указатель на строку с сообщением об ошибке.
char *s21_strerror(int errnum) {
  static char buffer[512] = {'\0'};
  char *res;

  if (errnum < 0 || errnum >= S21_ERRLIST_SIZE) {
#if defined(__linux__)
    s21_sprintf(buffer, "Unknown error %d", errnum);  // s21_sprintf
#elif defined(__APPLE__) || defined(__MACH__)
    s21_sprintf(buffer, "Unknown error: %d", errnum);  // s21_sprintf
#endif
    res = buffer;
  } else {
    res = (char *)s21_errlist[errnum];
  }
  return res;
}
