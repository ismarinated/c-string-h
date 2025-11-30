#include "s21_tests.h"

START_TEST(test1_a) {
  char src[] = "valorant";
  char find = 'a';

  ck_assert_pstr_eq(s21_strchr(src, find), strchr(src, find));
}
END_TEST

START_TEST(test2_A) {
  char src[] = "valorAnt";
  char find = 'A';

  ck_assert_pstr_eq(s21_strchr(src, find), strchr(src, find));
}
END_TEST

START_TEST(test3_0) {
  char src[] = "val0rant";
  char find = '0';

  ck_assert_pstr_eq(s21_strchr(src, find), strchr(src, find));
}
END_TEST

START_TEST(test4_K) {
  char src[] = "valorant";
  char find = 'Z';

  ck_assert_pstr_eq(s21_strchr(src, find), strchr(src, find));
}
END_TEST

START_TEST(test5_3) {
  char src[] = "valorant";
  char find = '3';

  ck_assert_pstr_eq(s21_strchr(src, find), strchr(src, find));
}
END_TEST

START_TEST(test6_empty) {
  char src[] = "";
  char find = 'k';

  ck_assert_pstr_eq(s21_strchr(src, find), strchr(src, find));
}
END_TEST

Suite *suite_strchr(void) {
  Suite *s = suite_create("suite_strchr");
  TCase *tc = tcase_create("strchr_tc");

  tcase_add_test(tc, test1_a);
  tcase_add_test(tc, test2_A);
  tcase_add_test(tc, test3_0);
  tcase_add_test(tc, test4_K);
  tcase_add_test(tc, test5_3);
  tcase_add_test(tc, test6_empty);

  suite_add_tcase(s, tc);
  return s;
}
