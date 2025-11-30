#include "s21_tests.h"

START_TEST(hello) {
  char s21_str[] = "Hello, I love you, won't you tell; me your name";
  char str[] = "Hello, I love you, won't you tell; me your name";
  char *s21_pch = s21_strtok(s21_str, " ,;");
  char *pch = strtok(str, " ,;");

  while (pch != NULL && s21_pch != NULL) {  // пока есть лексемы
    ck_assert_str_eq(s21_pch, pch);         // Сравниваем строки
    pch = strtok(NULL, " ,;");
    s21_pch = s21_strtok(NULL, " ,;");
  }
  ck_assert_ptr_eq(s21_pch,
                   pch);  // Убеждаемся, что оба указателя равны NULL в конце
}
END_TEST

START_TEST(no_delims_in_string) {
  char s21_str[] = "Hello, I love you, won't you tell me your name";
  char str[] = "Hello, I love you, won't you tell me your name";
  char *s21_pch = s21_strtok(s21_str, ";");
  char *pch = strtok(str, ";");

  while (pch != NULL && s21_pch != NULL) {  // пока есть лексемы
    ck_assert_str_eq(s21_pch, pch);         // Сравниваем строки
    pch = strtok(NULL, ";");
    s21_pch = s21_strtok(NULL, ";");
  }
  ck_assert_ptr_eq(s21_pch,
                   pch);  // Убеждаемся, что оба указателя равны NULL в конце
}
END_TEST

START_TEST(leading_delims) {
  char s21_str[] = "   ,,Hello, I love you, won't you tell me your name";
  char str[] = "   ,,Hello, I love you, won't you tell me your name";
  char *s21_pch = s21_strtok(s21_str, " ,;");
  char *pch = strtok(str, " ,;");

  while (pch != NULL && s21_pch != NULL) {  // пока есть лексемы
    ck_assert_str_eq(s21_pch, pch);         // Сравниваем строки
    pch = strtok(NULL, " ,;");
    s21_pch = s21_strtok(NULL, " ,;");
  }
  ck_assert_ptr_eq(s21_pch,
                   pch);  // Убеждаемся, что оба указателя равны NULL в конце
}
END_TEST

START_TEST(only_delims) {
  char s21_str[] = "!!!!!";
  char str[] = "!!!!!";
  char *s21_pch = s21_strtok(s21_str, "!");
  char *pch = strtok(str, "!");

  while (pch != NULL && s21_pch != NULL) {  // пока есть лексемы
    ck_assert_str_eq(s21_pch, pch);         // Сравниваем строки
    pch = strtok(NULL, "!");
    s21_pch = s21_strtok(NULL, "!");
  }
  ck_assert_ptr_eq(s21_pch,
                   pch);  // Убеждаемся, что оба указателя равны NULL в конце
}
END_TEST

START_TEST(mixed_delims) {
  char s21_str[] = "Hello, I love you, won't you tell; me your name";
  char str[] = "Hello, I love you, won't you tell; me your name";
  char *s21_pch = s21_strtok(s21_str, " !:+");
  char *pch = strtok(str, " !:+");

  while (pch != NULL && s21_pch != NULL) {  // пока есть лексемы
    ck_assert_str_eq(s21_pch, pch);         // Сравниваем строки
    pch = strtok(NULL, " !:+");
    s21_pch = s21_strtok(NULL, " !:+");
  }
  ck_assert_ptr_eq(s21_pch,
                   pch);  // Убеждаемся, что оба указателя равны NULL в конце
}
END_TEST

START_TEST(delims) {
  char s21_str[] = "Hello,,!! I love you,!! won't you tell; me your name";
  char str[] = "Hello,,!! I love you,!! won't you tell; me your name";
  char *s21_pch = s21_strtok(s21_str, " !:+");
  char *pch = strtok(str, " !:+");

  while (pch != NULL && s21_pch != NULL) {  // пока есть лексемы
    ck_assert_str_eq(s21_pch, pch);         // Сравниваем строки
    pch = strtok(NULL, " !:+");
    s21_pch = s21_strtok(NULL, " !:+");
  }
  ck_assert_ptr_eq(s21_pch,
                   pch);  // Убеждаемся, что оба указателя равны NULL в конце
}
END_TEST

START_TEST(repeat_delims) {
  char s21_str[] = "   ,,Hello,   I love you,; won't you tell+me your name";
  char str[] = "   ,,Hello,   I love you,; won't you tell+me your name";
  char *s21_pch = s21_strtok(s21_str, " ,;+");
  char *pch = strtok(str, " ,;+");

  while (pch != NULL && s21_pch != NULL) {  // пока есть лексемы
    ck_assert_str_eq(s21_pch, pch);         // Сравниваем строки
    pch = strtok(NULL, " ,;+");
    s21_pch = s21_strtok(NULL, " ,;+");
  }
  ck_assert_ptr_eq(s21_pch,
                   pch);  // Убеждаемся, что оба указателя равны NULL в конце
}
END_TEST

Suite *suite_strtok(void) {
  Suite *s = suite_create("suite_strtok");
  TCase *tc = tcase_create("strtok_tc");

  tcase_add_test(tc, hello);
  tcase_add_test(tc, no_delims_in_string);
  tcase_add_test(tc, leading_delims);
  tcase_add_test(tc, only_delims);
  tcase_add_test(tc, mixed_delims);
  tcase_add_test(tc, repeat_delims);
  tcase_add_test(tc, delims);

  suite_add_tcase(s, tc);

  return s;
}