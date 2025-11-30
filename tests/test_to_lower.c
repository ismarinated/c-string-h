#include <stdlib.h>

#include "s21_tests.h"

START_TEST(test_to_lower_1) {
  char t1[30] = "hello, world!";
  char t3[] = "hELLO, WORLD!";
  char *t2 = s21_to_lower(t3);
  ck_assert_pstr_eq(t1, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_to_lower_2) {
  char t1[30] = "\nh\t\\g123456";
  char t3[] = "\nH\t\\G123456";
  char *t2 = s21_to_lower(t3);
  ck_assert_pstr_eq(t1, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_to_lower_3) {
  char t1[30] = "ajsjsjsjskwoow";
  char t3[] = "ajsjsjsjskwoow";
  char *t2 = s21_to_lower(t3);
  ck_assert_pstr_eq(t1, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_to_lower_4) {
  char t1[30] = "";
  char t3[] = "";
  char *t2 = s21_to_lower(t3);
  ck_assert_pstr_eq(t1, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_to_lower_5) {
  char t1[30] = "qwertyuiopasdfghjklzxcvbnm";
  char t3[] = "QWERTYUIOPASDFGHJKLZXCVBNM";
  char *t2 = s21_to_lower(t3);
  ck_assert_pstr_eq(t1, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_to_lower_6) {
  char t1[30] = "_?};!234";
  char t3[] = "_?};!234";
  char *t2 = s21_to_lower(t3);
  ck_assert_pstr_eq(t1, t2);
  if (t2) free(t2);
}
END_TEST

START_TEST(test_to_lower_7) {
  char *t1 = S21_NULL;
  char *t3 = S21_NULL;
  char *t2 = s21_to_lower(t3);
  ck_assert_pstr_eq(t1, t2);
  if (t2) free(t2);
}
END_TEST

Suite *suite_to_lower(void) {
  Suite *s = suite_create("suite_to_lower");
  TCase *tc = tcase_create("to_lower_tc");

  suite_add_tcase(s, tc);
  tcase_add_test(tc, test_to_lower_1);
  tcase_add_test(tc, test_to_lower_2);
  tcase_add_test(tc, test_to_lower_3);
  tcase_add_test(tc, test_to_lower_4);
  tcase_add_test(tc, test_to_lower_5);
  tcase_add_test(tc, test_to_lower_6);
  tcase_add_test(tc, test_to_lower_7);

  suite_add_tcase(s, tc);
  return s;
}
