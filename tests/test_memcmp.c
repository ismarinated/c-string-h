#include "s21_tests.h"

START_TEST(memcmp1) {
  char string1[] = "hello world";
  char string2[] = "hello world";
  size_t n = (size_t)(strlen(string1));
  ck_assert_int_eq(memcmp(string1, string2, n),
                   s21_memcmp(string1, string2, n));
}
END_TEST

START_TEST(memcmp2) {
  char string1[] = "hello world";
  char string2[] = "hello world";
  size_t n = (size_t)(strlen(string1) - 8);
  ck_assert_int_eq(memcmp(string1, string2, n),
                   s21_memcmp(string1, string2, n));
}
END_TEST

START_TEST(memcmp3) {
  char string1[] = "hello world";
  char string2[] = "hello world";
  size_t n = (size_t)(strlen(string1) - 2);
  ck_assert_int_eq(memcmp(string1, string2, n),
                   s21_memcmp(string1, string2, n));
}
END_TEST

START_TEST(memcmp4) {
  char string1[] = "hello world";
  char string2[] = "hello world";
  size_t n = (size_t)0;
  ck_assert_int_eq(memcmp(string1, string2, n),
                   s21_memcmp(string1, string2, n));
}
END_TEST

START_TEST(memcmp5) {
  char string1[] = "hello world";
  char string2[] = "world";
  size_t n = (size_t)(strlen(string2));
  ck_assert_int_eq(memcmp(string1, string2, n),
                   s21_memcmp(string1, string2, n));
}
END_TEST

START_TEST(memcmp6) {
  char string1[] = "hello world";
  char string2[] = "\0";
  size_t n = (size_t)(strlen(string2));
  ck_assert_int_eq(memcmp(string1, string2, n),
                   s21_memcmp(string1, string2, n));
}
END_TEST

START_TEST(memcmp7) {
  char string1[] = "\0";
  char string2[] = "\0";
  size_t n = (size_t)(strlen(string1));
  ck_assert_int_eq(memcmp(string1, string2, n),
                   s21_memcmp(string1, string2, n));
}
END_TEST

START_TEST(memcmp8) {
  char string1[] = "\0";
  char string2[] = "hello world";
  size_t n = (size_t)(strlen(string1));
  ck_assert_int_eq(memcmp(string1, string2, n),
                   s21_memcmp(string1, string2, n));
}
END_TEST

START_TEST(memcmp9) {
  char string1[100] = "\0";
  char string2[] = "hello world";
  size_t n = (size_t)(strlen(string1));
  ck_assert_int_eq(memcmp(string1, string2, n),
                   s21_memcmp(string1, string2, n));
}
END_TEST

START_TEST(memcmp10) {
  char string1[] = "hello world";
  char string2[] = "\n";
  size_t n = (size_t)(strlen(string2));
  ck_assert_int_eq(memcmp(string1, string2, n),
                   s21_memcmp(string1, string2, n));
}
END_TEST

START_TEST(memcmp11) {
  char string1[] = "\n";
  char string2[] = "hello world";
  size_t n = (size_t)(strlen(string1));
  ck_assert_int_eq(memcmp(string1, string2, n),
                   s21_memcmp(string1, string2, n));
}
END_TEST

START_TEST(memcmp12) {
  char string1[] = "\n";
  char string2[] = "\n";
  size_t n = (size_t)(strlen(string1));
  ck_assert_int_eq(memcmp(string1, string2, n),
                   s21_memcmp(string1, string2, n));
}
END_TEST

Suite *suite_memcmp(void) {
  Suite *s1 = suite_create("suite_memcmp");
  TCase *tc1_1 = tcase_create("suite_memcmp");

  tcase_add_test(tc1_1, memcmp1);
  tcase_add_test(tc1_1, memcmp2);
  tcase_add_test(tc1_1, memcmp3);
  tcase_add_test(tc1_1, memcmp4);
  tcase_add_test(tc1_1, memcmp5);
  tcase_add_test(tc1_1, memcmp6);
  tcase_add_test(tc1_1, memcmp7);
  tcase_add_test(tc1_1, memcmp8);
  tcase_add_test(tc1_1, memcmp9);
  tcase_add_test(tc1_1, memcmp10);
  tcase_add_test(tc1_1, memcmp11);
  tcase_add_test(tc1_1, memcmp12);

  suite_add_tcase(s1, tc1_1);

  return s1;
}
