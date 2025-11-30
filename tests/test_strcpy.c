#include "s21_tests.h"
// kraznysc
START_TEST(cpy1) {
  char src[] = " cs_2";
  char res[5 + 15] = "cs_go - ";
  char expected[5 + 15] = "cs_go - ";

  s21_strcpy(res, src);
  strcpy(expected, src);

  ck_assert_str_eq(res, expected);
}
END_TEST

START_TEST(cpy2) {
  char src[] = "Aoaoaoa";
  char res[5 + 15] = "";
  char expected[5 + 15] = "";

  s21_strcpy(res, src);
  strcpy(expected, src);

  ck_assert_str_eq(res, expected);
}
END_TEST

START_TEST(cpy3) {
  char src[] = "";
  char res[5 + 15] = "ahahaha";
  char expected[5 + 15] = "ahahaha";

  s21_strcpy(res, src);
  strcpy(expected, src);

  ck_assert_str_eq(res, expected);
}
END_TEST

START_TEST(cpy4) {
  char src[] = "";
  char res[5 + 15] = "";
  char expected[5 + 15] = "";

  s21_strcpy(res, src);
  strcpy(expected, src);

  ck_assert_str_eq(res, expected);
}
END_TEST

START_TEST(cpy5) {
  char src[] = "1";
  char res[5 + 15] = "";
  char expected[5 + 15] = "";

  s21_strcpy(res, src);
  strcpy(expected, src);

  ck_assert_str_eq(res, expected);
}
END_TEST

START_TEST(cpy8) {
  char src[] = " I am nastysha\"";
  char res[5 + 15] = "Hello";
  char expected[5 + 15] = "Hello";

  s21_strcpy(res, src);
  strcpy(expected, src);

  ck_assert_str_eq(res, expected);
}
END_TEST

START_TEST(cpy7) {
  char src[] = "ab\0ba";
  char res[10 + 9] = "Gre\0t";
  char expected[10 + 9] = "Gre\0t";

  s21_strcpy(res, src);
  strcpy(expected, src);

  ck_assert_str_eq(res, expected);
}
END_TEST

START_TEST(cpy6) {
  char src[] = "ad[sofijpoiajsdf pj98981h23 p9h floppa!!!";
  char res[49 + 42] = "as[oidjf paijsdf j9oqh2837o4h hUW auhduash W8awd";
  char expected[49 + 42] = "as[oidjf paijsdf j9oqh2837o4h hUW auhduash W8awd";

  s21_strcpy(res, src);
  strcpy(expected, src);

  ck_assert_str_eq(res, expected);
}
END_TEST

Suite *suite_strcpy(void) {
  Suite *s = suite_create("suite_strcpy");
  TCase *tc = tcase_create("strcpy_tc");

  tcase_add_test(tc, cpy1);
  tcase_add_test(tc, cpy2);
  tcase_add_test(tc, cpy3);
  tcase_add_test(tc, cpy4);
  tcase_add_test(tc, cpy5);
  tcase_add_test(tc, cpy6);
  tcase_add_test(tc, cpy7);
  tcase_add_test(tc, cpy8);

  suite_add_tcase(s, tc);
  return s;
}
