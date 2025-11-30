#include "s21_tests.h"
// kraznysc

START_TEST(set1) {
  int c = 'b';
  char o[20] = "a";
  char l[20] = "a";
  s21_size_t n = 1;

  memset(o, c, n);
  s21_memset(l, c, n);

  ck_assert_mem_eq(o, l, n);
}
END_TEST

START_TEST(set2) {
  int c = 'b';
  char o[20] = "a";
  char l[20] = "a";
  s21_size_t n = 0;

  memset(o, c, n);
  s21_memset(l, c, n);

  ck_assert_mem_eq(o, l, n);
}
END_TEST

START_TEST(set3) {
  int c = '\0';
  char o[20] = " ";
  char l[20] = " ";
  s21_size_t n = 0;

  memset(o, c, n);
  s21_memset(l, c, n);

  ck_assert_mem_eq(o, l, n);
}
END_TEST

START_TEST(set4) {
  int c = '3';
  char o[20] = "a12";
  char l[20] = "a12";
  s21_size_t n = 5;

  memset(o, c, n);
  s21_memset(l, c, n);

  ck_assert_mem_eq(o, l, n);
}
END_TEST

START_TEST(set5) {
  int c = 'A';
  char o[20] = "a";
  char l[20] = "a";
  s21_size_t n = 3;

  memset(o, c, n);
  s21_memset(l, c, n);

  ck_assert_mem_eq(o, l, n);
}
END_TEST

START_TEST(set6) {
  int c = '5';
  char o[20] = "a()dssf";
  char l[20] = "a()dssf";
  s21_size_t n = 10;

  memset(o, c, n);
  s21_memset(l, c, n);

  ck_assert_mem_eq(o, l, n);
}
END_TEST

START_TEST(set7) {
  int c = 'd';
  char o[20] = "abcd";
  char l[20] = "aabcd";
  s21_size_t n = 10;

  memset(o, c, n);
  s21_memset(l, c, n);

  ck_assert_mem_eq(o, l, n);
}
END_TEST

Suite *suite_memset(void) {
  Suite *s = suite_create("suite_memcset");
  TCase *tc = tcase_create("memset_tc");

  tcase_add_test(tc, set1);
  tcase_add_test(tc, set2);
  tcase_add_test(tc, set3);
  tcase_add_test(tc, set4);
  tcase_add_test(tc, set5);
  tcase_add_test(tc, set6);
  tcase_add_test(tc, set7);

  suite_add_tcase(s, tc);

  return s;
}