#include "s21_tests.h"

START_TEST(test1_empty) {
  s21_size_t n = 0;
  char str[10] = "";
  int find_byte = '\0';

  ck_assert_ptr_eq(s21_memchr(str, find_byte, n), memchr(str, find_byte, n));
}
END_TEST

START_TEST(test2_0) {
  s21_size_t n = 7;
  char str[10] = "valorant";
  int find_byte = '\0';

  ck_assert_ptr_eq(s21_memchr(str, find_byte, n), memchr(str, find_byte, n));
}
END_TEST

START_TEST(test3_start) {
  s21_size_t n = 6;
  char str[10] = "Paperxx";
  int find_byte = 'P';

  ck_assert_ptr_eq(s21_memchr(str, find_byte, n), memchr(str, find_byte, n));
}
END_TEST

START_TEST(test4_end) {
  s21_size_t n = 7;
  char str[10] = "paperxX";
  int find_byte = 'X';

  ck_assert_ptr_eq(s21_memchr(str, find_byte, n), memchr(str, find_byte, n));
}
END_TEST

START_TEST(test5_mid) {
  s21_size_t n = 15;
  char str[16] = "VAlor44antfooowe";
  int find_byte = '4';

  ck_assert_ptr_eq(s21_memchr(str, find_byte, n), memchr(str, find_byte, n));
}
END_TEST

START_TEST(test6_numbers) {
  int array[] = {1, 2, 3, 666, 5, 99, 100};
  s21_size_t n = sizeof(int) * 7;
  int find_byte = 666;

  ck_assert_ptr_eq(s21_memchr(array, find_byte, n),
                   memchr(array, find_byte, n));
}
END_TEST

START_TEST(test7_float) {
  float array[] = {1, 2, 3, 666, 5, 99, 100};
  s21_size_t n = sizeof(float) * 7;
  int find_byte = 666;

  ck_assert_ptr_eq(s21_memchr(array, find_byte, n),
                   memchr(array, find_byte, n));
}
END_TEST

START_TEST(test8_none) {
  s21_size_t n = 5;
  char str[10] = "valorant";
  int find_byte = 'k';

  ck_assert_ptr_eq(s21_memchr(str, find_byte, n), memchr(str, find_byte, n));
}
END_TEST

Suite *suite_memchr(void) {
  Suite *s = suite_create("suite_memchr");
  TCase *tc = tcase_create("memchr_tc");

  tcase_add_test(tc, test1_empty);
  tcase_add_test(tc, test2_0);
  tcase_add_test(tc, test3_start);
  tcase_add_test(tc, test4_end);
  tcase_add_test(tc, test5_mid);
  tcase_add_test(tc, test6_numbers);
  tcase_add_test(tc, test7_float);
  tcase_add_test(tc, test8_none);

  suite_add_tcase(s, tc);
  return s;
}