#include <stdlib.h>

#include "s21_tests.h"

START_TEST(test_trim_1) {
  char t1[30] = "-?alohhhhhaaa";
  char t3[] = "!?-";
  char t4[] = "alohhhhhaaa";
  char *t2 = s21_trim(t1, t3);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_trim_2) {
  char t1[30] = "";
  char t3[] = "";
  char *t4 = "";
  char *t2 = s21_trim(t1, t3);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_trim_3) {
  char *t1 = S21_NULL;
  char t3[] = "";
  char *t4 = S21_NULL;
  char *t2 = s21_trim(t1, t3);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_trim_4) {
  char t1[30] = "!!!abcdefghij!?!";
  char t3[] = "!?";
  char t4[] = "abcdefghij";
  char *t2 = s21_trim(t1, t3);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_trim_5) {
  char t1[30] = "abc";
  char t3[] = "333";
  char *t4 = "abc";
  char *t2 = s21_trim(t1, t3);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_trim_6) {
  char t1[30] = "aloha!";
  char t3[] = "?!";
  char *t4 = "aloha";
  char *t2 = s21_trim(t1, t3);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_trim_7) {
  char *t1 = S21_NULL;
  char *t3 = S21_NULL;
  char *t4 = S21_NULL;
  char *t2 = s21_trim(t1, t3);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_trim_8) {
  char t1[30] = "";
  char t3[] = "";
  char t4[] = "";
  char *t2 = s21_trim(t1, t3);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_trim_9) {
  char t1[] = " abc ";
  char *t3 = S21_NULL;
  char *t4 = " abc ";
  char *t2 = s21_trim(t1, t3);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_trim_10) {
  char t1[] = " abc ";
  char *t3 = "";
  char *t4 = " abc ";
  char *t2 = s21_trim(t1, t3);
  ck_assert_pstr_eq(t4, t2);
  if (t2) free(t2);
}
END_TEST

Suite *suite_trim(void) {
  Suite *s = suite_create("suite_trim");
  TCase *tc = tcase_create("trim_tc");

  tcase_add_test(tc, test_trim_1);
  tcase_add_test(tc, test_trim_2);
  tcase_add_test(tc, test_trim_3);
  tcase_add_test(tc, test_trim_4);
  tcase_add_test(tc, test_trim_5);
  tcase_add_test(tc, test_trim_6);
  tcase_add_test(tc, test_trim_7);
  tcase_add_test(tc, test_trim_8);
  tcase_add_test(tc, test_trim_9);
  tcase_add_test(tc, test_trim_10);

  suite_add_tcase(s, tc);
  return s;
}
