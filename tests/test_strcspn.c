#include "s21_tests.h"

START_TEST(strcspn1) {
  char string1[] = "hello world";
  char string2[] = "w";
  ck_assert_int_eq(strcspn(string1, string2), s21_strcspn(string1, string2));
}
END_TEST

START_TEST(strcspn2) {
  char string1[] = "hello world";
  char string2[] = "u";
  ck_assert_int_eq(strcspn(string1, string2), s21_strcspn(string1, string2));
}
END_TEST

START_TEST(strcspn3) {
  char string1[] = "hello world";
  char string2[] = "hello world";
  ck_assert_int_eq(strcspn(string1, string2), s21_strcspn(string1, string2));
}
END_TEST

START_TEST(strcspn4) {
  char string1[] = "hello world";
  char string2[] = "world";
  ck_assert_int_eq(strcspn(string1, string2), s21_strcspn(string1, string2));
}
END_TEST

START_TEST(strcspn5) {
  char string1[] = "hello world";
  char string2[] = "uw";
  ck_assert_int_eq(strcspn(string1, string2), s21_strcspn(string1, string2));
}
END_TEST

START_TEST(strcspn6) {
  char string1[] = "hello world";
  char string2[] = "";
  ck_assert_int_eq(strcspn(string1, string2), s21_strcspn(string1, string2));
}
END_TEST

START_TEST(strcspn7) {
  char string1[] = "";
  char string2[] = "u";
  ck_assert_int_eq(strcspn(string1, string2), s21_strcspn(string1, string2));
}
END_TEST

START_TEST(strcspn8) {
  char string1[] = "hello world";
  char string2[] = " ";
  ck_assert_int_eq(strcspn(string1, string2), s21_strcspn(string1, string2));
}
END_TEST

START_TEST(strcspn9) {
  char string1[] = "hello world";
  char string2[] = "\n";
  ck_assert_int_eq(strcspn(string1, string2), s21_strcspn(string1, string2));
}
END_TEST

START_TEST(strcspn10) {
  char string1[] = "";
  char string2[] = "";
  ck_assert_int_eq(strcspn(string1, string2), s21_strcspn(string1, string2));
}
END_TEST

Suite *suite_strcspn(void) {
  Suite *s1 = suite_create("suite_strcspn");
  TCase *tc1_1 = tcase_create("suite_strcspn");

  tcase_add_test(tc1_1, strcspn1);
  tcase_add_test(tc1_1, strcspn2);
  tcase_add_test(tc1_1, strcspn3);
  tcase_add_test(tc1_1, strcspn4);
  tcase_add_test(tc1_1, strcspn5);
  tcase_add_test(tc1_1, strcspn6);
  tcase_add_test(tc1_1, strcspn7);
  tcase_add_test(tc1_1, strcspn8);
  tcase_add_test(tc1_1, strcspn9);
  tcase_add_test(tc1_1, strcspn10);

  suite_add_tcase(s1, tc1_1);

  return s1;
}
