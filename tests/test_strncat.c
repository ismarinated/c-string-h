#include "s21_tests.h"

START_TEST(hello) {
  char destination[100] = "Hello";
  char *source = " world";
  int num = 7;
  ck_assert_pstr_eq(strncat(destination, source, num),
                    s21_strncat(destination, source, num));
}
END_TEST

START_TEST(short_num) {
  char destination[100] = "Hello";
  char *source = " world";
  int num = 3;
  ck_assert_pstr_eq(strncat(destination, source, num),
                    s21_strncat(destination, source, num));
}
END_TEST

START_TEST(long_num) {
  char destination[100] = "Hello";
  char *source = " world";
  int num = 15;
  ck_assert_pstr_eq(strncat(destination, source, num),
                    s21_strncat(destination, source, num));
}
END_TEST

START_TEST(empty_source) {
  char destination[100] = "Hello";
  char *source = "";
  int num = 3;
  ck_assert_pstr_eq(strncat(destination, source, num),
                    s21_strncat(destination, source, num));
}
END_TEST

START_TEST(empty_destination) {
  char destination[100] = "";
  char *source = "hello";
  int num = 6;
  ck_assert_pstr_eq(strncat(destination, source, num),
                    s21_strncat(destination, source, num));
}
END_TEST

START_TEST(string_with_null) {
  char destination[50] = "ttttt\0eeeee";
  char *source = "hello";
  int num = 6;
  ck_assert_pstr_eq(strncat(destination, source, num),
                    s21_strncat(destination, source, num));
}
END_TEST

START_TEST(all_empty) {
  char destination[] = "";
  char source[] = "";
  int num = 0;
  ck_assert_pstr_eq(strncat(destination, source, num),
                    s21_strncat(destination, source, num));
}
END_TEST

START_TEST(zero_destination) {
  char destination[10] = {0};
  char source[10] = "aaa";
  int num = 4;
  ck_assert_pstr_eq(strncat(destination, source, num),
                    s21_strncat(destination, source, num));
}
END_TEST

Suite *suite_strncat(void) {
  Suite *s = suite_create("suite_strncat");
  TCase *tc = tcase_create("strncat_tc");

  tcase_add_test(tc, hello);
  tcase_add_test(tc, short_num);
  tcase_add_test(tc, long_num);
  tcase_add_test(tc, empty_source);
  tcase_add_test(tc, empty_destination);
  tcase_add_test(tc, string_with_null);
  tcase_add_test(tc, all_empty);
  tcase_add_test(tc, zero_destination);

  suite_add_tcase(s, tc);

  return s;
}