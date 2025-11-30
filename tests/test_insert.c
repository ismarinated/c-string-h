#include <stdlib.h>

#include "s21_tests.h"

START_TEST(test_insert_1) {
  char t1[30] = "hello, world!";
  char t3[] = "hELLO! ";
  char t4[] = "hello, hELLO! world!";
  s21_size_t num = 7;
  char *t2 = s21_insert(t1, t3, num);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_insert_2) {
  char t1[30] = "";
  char t3[] = "";
  char *t4 = S21_NULL;
  s21_size_t num = 7;
  char *t2 = s21_insert(t1, t3, num);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_insert_3) {
  char *t1 = S21_NULL;
  char t3[] = "";
  char *t4 = S21_NULL;
  s21_size_t num = 0;
  char *t2 = s21_insert(t1, t3, num);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_insert_4) {
  char t1[30] = "abcdefghij";
  char t3[] = "\'rtyfghhey\'";
  char t4[] = "abc\'rtyfghhey\'defghij";
  s21_size_t num = 3;
  char *t2 = s21_insert(t1, t3, num);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_insert_5) {
  char t1[30] = "abc";
  char t3[] = "333";
  char *t4 = S21_NULL;
  s21_size_t num = 10;
  char *t2 = s21_insert(t1, t3, num);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_insert_6) {
  char t1[30] = "hello, world!";
  char t3[] = "hELLO, WORLD!";
  char *t4 = S21_NULL;
  s21_size_t num = -1;
  char *t2 = s21_insert(t1, t3, num);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_insert_7) {
  char *t1 = S21_NULL;
  char *t3 = S21_NULL;
  char *t4 = S21_NULL;
  s21_size_t num = 0;
  char *t2 = s21_insert(t1, t3, num);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_insert_8) {
  char t1[30] = "";
  char t3[] = "";
  char t4[] = "";
  s21_size_t num = 0;
  char *t2 = s21_insert(t1, t3, num);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_insert_9) {
  char t1[] = "wtf";
  char *t3 = S21_NULL;
  char *t4 = S21_NULL;
  s21_size_t num = 0;
  char *t2 = s21_insert(t1, t3, num);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_insert_10) {
  char t1[] = "";
  char *t3 = S21_NULL;
  char *t4 = S21_NULL;
  s21_size_t num = 0;
  char *t2 = s21_insert(t1, t3, num);
  ck_assert_pstr_eq(t2, t4);
  if (t2) free(t2);
}
END_TEST

Suite *suite_insert(void) {
  Suite *s = suite_create("suite_to_insert");
  TCase *tc = tcase_create("insert_tc");

  tcase_add_test(tc, test_insert_1);
  tcase_add_test(tc, test_insert_2);
  tcase_add_test(tc, test_insert_3);
  tcase_add_test(tc, test_insert_4);
  tcase_add_test(tc, test_insert_5);
  tcase_add_test(tc, test_insert_6);
  tcase_add_test(tc, test_insert_7);
  tcase_add_test(tc, test_insert_8);
  tcase_add_test(tc, test_insert_9);
  tcase_add_test(tc, test_insert_10);

  suite_add_tcase(s, tc);
  return s;
}