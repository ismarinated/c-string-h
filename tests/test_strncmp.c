#include "s21_tests.h"

START_TEST(strncmp1) {
  char string1[] = "hello world";
  char string2[] = "hello world";
  size_t n = (size_t)(strlen(string1));
  ck_assert_int_eq(strncmp(string1, string2, n),
                   s21_strncmp(string1, string2, n));
}
END_TEST

START_TEST(strncmp2) {
  char string1[] = "hello world";
  char string2[] = "hello world";
  size_t n = (size_t)(strlen(string1) + 2);
  ck_assert_int_eq(strncmp(string1, string2, n),
                   s21_strncmp(string1, string2, n));
}
END_TEST

START_TEST(strncmp3) {
  char string1[] = "hello world";
  char string2[] = "hello world";
  size_t n = (size_t)(strlen(string1) - 2);
  ck_assert_int_eq(strncmp(string1, string2, n),
                   s21_strncmp(string1, string2, n));
}
END_TEST

START_TEST(strncmp4) {
  char string1[] = "hello world";
  char string2[] = "hello world";
  size_t n = (size_t)0;
  ck_assert_int_eq(strncmp(string1, string2, n),
                   s21_strncmp(string1, string2, n));
}
END_TEST

START_TEST(strncmp5) {
  char string1[] = "hello world";
  char string2[] = "world";
  size_t n = (size_t)(strlen(string1));
  ck_assert_int_eq(strncmp(string1, string2, n),
                   s21_strncmp(string1, string2, n));
}
END_TEST

START_TEST(strncmp6) {
  char string1[] = "hello world";
  char string2[] = "";
  size_t n = (size_t)(strlen(string1));
  ck_assert_int_eq(strncmp(string1, string2, n),
                   s21_strncmp(string1, string2, n));
}
END_TEST

START_TEST(strncmp7) {
  char string1[] = "";
  char string2[] = "";
  size_t n = (size_t)(strlen(string1));
  ck_assert_int_eq(strncmp(string1, string2, n),
                   s21_strncmp(string1, string2, n));
}
END_TEST

START_TEST(strncmp8) {
  char string1[] = "";
  char string2[] = "hello world";
  size_t n = (size_t)(strlen(string1));
  ck_assert_int_eq(strncmp(string1, string2, n),
                   s21_strncmp(string1, string2, n));
}
END_TEST

START_TEST(strncmp9) {
  char string1[] = "";
  char string2[] = "hello world";
  size_t n = (size_t)(strlen(string1) + 3);
  ck_assert_int_eq(strncmp(string1, string2, n),
                   s21_strncmp(string1, string2, n));
}
END_TEST

START_TEST(strncmp10) {
  char string1[] = "hello world";
  char string2[] = "\n";
  size_t n = (size_t)(strlen(string1));
  ck_assert_int_eq(strncmp(string1, string2, n),
                   s21_strncmp(string1, string2, n));
}
END_TEST

START_TEST(strncmp11) {
  char string1[] = "\n";
  char string2[] = "hello world";
  size_t n = (size_t)(strlen(string1));
  ck_assert_int_eq(strncmp(string1, string2, n),
                   s21_strncmp(string1, string2, n));
}
END_TEST

START_TEST(strncmp12) {
  char string1[] = "\n";
  char string2[] = "\n";
  size_t n = (size_t)(strlen(string1));
  ck_assert_int_eq(strncmp(string1, string2, n),
                   s21_strncmp(string1, string2, n));
}
END_TEST

Suite *suite_strncmp(void) {
  Suite *s1 = suite_create("suite_strncmp");
  TCase *tc1_1 = tcase_create("suite_strncmp");

  tcase_add_test(tc1_1, strncmp1);
  tcase_add_test(tc1_1, strncmp2);
  tcase_add_test(tc1_1, strncmp3);
  tcase_add_test(tc1_1, strncmp4);
  tcase_add_test(tc1_1, strncmp5);
  tcase_add_test(tc1_1, strncmp6);
  tcase_add_test(tc1_1, strncmp7);
  tcase_add_test(tc1_1, strncmp8);
  tcase_add_test(tc1_1, strncmp9);
  tcase_add_test(tc1_1, strncmp10);
  tcase_add_test(tc1_1, strncmp11);
  tcase_add_test(tc1_1, strncmp12);

  suite_add_tcase(s1, tc1_1);

  return s1;
}
