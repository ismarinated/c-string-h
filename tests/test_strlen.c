#include "s21_tests.h"

START_TEST(hello) {
  char string[] = "hello world";
  ck_assert_int_eq(strlen(string), s21_strlen(string));
}
END_TEST

START_TEST(empty) {
  char string[] = "";
  ck_assert_int_eq(strlen(string), s21_strlen(string));
}
END_TEST

START_TEST(empty2) {
  char string[] = "\0";
  ck_assert_int_eq(strlen(string), s21_strlen(string));
}
END_TEST

START_TEST(num) {
  char string[] = "12345";
  ck_assert_int_eq(strlen(string), s21_strlen(string));
}
END_TEST

START_TEST(string_with_null) {
  char string[20] = "ttttt\0eeeee";
  ck_assert_int_eq(strlen(string), s21_strlen(string));
}
END_TEST

Suite *suite_strlen(void) {
  Suite *s = suite_create("suite_strlen");
  TCase *tc = tcase_create("strlen_tc");

  tcase_add_test(tc, hello);
  tcase_add_test(tc, empty);
  tcase_add_test(tc, empty2);
  tcase_add_test(tc, num);
  tcase_add_test(tc, string_with_null);

  suite_add_tcase(s, tc);

  return s;
}
