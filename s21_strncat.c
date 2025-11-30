#include "s21_string.h"

// Добавляет строку, на которую указывает src, в конец строки, на которую
// указывает dest, длиной до n символов. Функция возвращает указатель на
// получившуюся строку
char *s21_strncat(char *destination, const char *source, s21_size_t num) {
  // Вызываем strlen, чтобы получить длину строки destination, и сохраняем ее в
  // переменной destination_len. Это нужно для того, чтобы начать копирование в
  // конец строки destination.
  s21_size_t destination_len = s21_strlen(destination);
  // Этот цикл копирует символы из source в destination, начиная с конца
  // destination. Цикл продолжается до тех пор, пока: Мы не скопируем num
  // символов. Мы не достигнем конца строки source (не встретим символ '\0').
  // (копируем максимум num символов из source в конец destination)
  s21_size_t i;
  for (i = 0; i < num && source[i] != '\0'; i++) {
    destination[destination_len + i] = source[i];
  }
  // После выхода из цикла копирования добавляем нулевой символ '\0' в конец
  // новой строки destination, чтобы строка имела корректное завершение
  destination[destination_len + i] = '\0';

  return destination;
  // Возвращаем указатель на destination
  // Функция возвращает указатель на строку destination, которая теперь содержит
  // исходное содержимое строки destination, за которым следует содержимое
  // строки source, скопированное до n символов или до первого нулевого символа
  // в source
}