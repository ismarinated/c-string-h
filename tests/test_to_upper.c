#include <stdlib.h>

#include "s21_tests.h"

START_TEST(test_to_upper_1) {
  char t1[30] = "Hello, world!";
  char *t2 = s21_to_upper(t1);
  char t3[] = "HELLO, WORLD!";
  ck_assert_pstr_eq(t3, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_to_upper_2) {
  char t1[30] = "\nh\t\\g123456";
  char *t2 = s21_to_upper(t1);
  char t3[] = "\nH\t\\G123456";
  ck_assert_pstr_eq(t3, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_to_upper_3) {
  char t1[30] = "FHDHDSJSKWOWO";
  char *t2 = s21_to_upper(t1);
  char t3[] = "FHDHDSJSKWOWO";
  ck_assert_pstr_eq(t3, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_to_upper_4) {
  char t1[30] = "";
  char *t2 = s21_to_upper(t1);
  char t3[] = "";
  ck_assert_pstr_eq(t3, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_to_upper_5) {
  char t1[30] = "qwertyuiopasdfghjklzxcvbnm";
  char *t2 = s21_to_upper(t1);
  char t3[] = "QWERTYUIOPASDFGHJKLZXCVBNM";
  ck_assert_pstr_eq(t3, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_to_upper_6) {
  char t1[30] = "_?};!1235";
  char *t2 = s21_to_upper(t1);
  char t3[] = "_?};!1235";
  ck_assert_pstr_eq(t3, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_to_upper_7) {
  char *t1 = S21_NULL;
  char *t2 = s21_to_upper(t1);
  char *t3 = S21_NULL;
  ck_assert_pstr_eq(t3, t2);
  if (t2) free(t2);
}
END_TEST

Suite *suite_to_upper(void) {
  Suite *s = suite_create("suite_to_upper");
  TCase *tc = tcase_create("to_upper_tc");

  tcase_add_test(tc, test_to_upper_1);
  tcase_add_test(tc, test_to_upper_2);
  tcase_add_test(tc, test_to_upper_3);
  tcase_add_test(tc, test_to_upper_4);
  tcase_add_test(tc, test_to_upper_5);
  tcase_add_test(tc, test_to_upper_6);
  tcase_add_test(tc, test_to_upper_7);

  suite_add_tcase(s, tc);
  return s;
}