#include "s21_tests.h"

START_TEST(strcmp1) {
  char string1[] = "hello world";
  char string2[] = "hello world";
  ck_assert_int_eq(strcmp(string1, string2), s21_strcmp(string1, string2));
}
END_TEST

START_TEST(strcmp2) {
  char string1[] = "hello world";
  char string2[] = "u";
  ck_assert_int_eq(strcmp(string1, string2), s21_strcmp(string1, string2));
}
END_TEST

START_TEST(strcmp3) {
  char string1[] = "hello world";
  char string2[] = "hello";
  ck_assert_int_eq(strcmp(string1, string2), s21_strcmp(string1, string2));
}
END_TEST

START_TEST(strcmp4) {
  char string1[] = "hello world";
  char string2[] = "world";
  ck_assert_int_eq(strcmp(string1, string2), s21_strcmp(string1, string2));
}
END_TEST

START_TEST(strcmp5) {
  char string1[] = "hello world";
  char string2[] = "";
  ck_assert_int_eq(strcmp(string1, string2), s21_strcmp(string1, string2));
}
END_TEST

START_TEST(strcmp6) {
  char string1[] = "";
  char string2[] = "";
  ck_assert_int_eq(strcmp(string1, string2), s21_strcmp(string1, string2));
}
END_TEST

START_TEST(strcmp7) {
  char string1[] = "";
  char string2[] = "hello world";
  ck_assert_int_eq(strcmp(string1, string2), s21_strcmp(string1, string2));
}
END_TEST

START_TEST(strcmp9) {
  char string1[] = "hello world";
  char string2[] = "\n";
  ck_assert_int_eq(strcmp(string1, string2), s21_strcmp(string1, string2));
}
END_TEST

START_TEST(strcmp10) {
  char string1[] = "\n";
  char string2[] = "hello world";
  ck_assert_int_eq(strcmp(string1, string2), s21_strcmp(string1, string2));
}
END_TEST

START_TEST(strcmp11) {
  char string1[] = "\n";
  char string2[] = "\n";
  ck_assert_int_eq(strcmp(string1, string2), s21_strcmp(string1, string2));
}
END_TEST

Suite *suite_strcmp(void) {
  Suite *s1 = suite_create("suite_strcmp");
  TCase *tc1_1 = tcase_create("suite_strcmp");

  tcase_add_test(tc1_1, strcmp1);
  tcase_add_test(tc1_1, strcmp2);
  tcase_add_test(tc1_1, strcmp3);
  tcase_add_test(tc1_1, strcmp4);
  tcase_add_test(tc1_1, strcmp5);
  tcase_add_test(tc1_1, strcmp6);
  tcase_add_test(tc1_1, strcmp7);
  tcase_add_test(tc1_1, strcmp9);
  tcase_add_test(tc1_1, strcmp10);
  tcase_add_test(tc1_1, strcmp11);

  suite_add_tcase(s1, tc1_1);

  return s1;
}
