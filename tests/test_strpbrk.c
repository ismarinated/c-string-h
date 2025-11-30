#include "s21_tests.h"

START_TEST(test1_empty) {
  char str1[] = "";
  char str2[] = "";

  ck_assert_pstr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

START_TEST(test2_str1) {
  char str1[] = "valorant";
  char str2[] = "";

  ck_assert_pstr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

START_TEST(test3_str2) {
  char str1[] = "";
  char str2[] = "valorant";

  ck_assert_pstr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

START_TEST(test4_a_symb) {
  char str1[] = "valo rant";
  char str2[] = "a";

  ck_assert_pstr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

START_TEST(test5_o_symb) {
  char str1[] = "valo ranto";
  char str2[] = "o";

  ck_assert_pstr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

START_TEST(test6_v_symb) {
  char str1[] = " valo rant";
  char str2[] = "v";

  ck_assert_pstr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

START_TEST(test7_bigV) {
  char str1[] = "vvvvvvvvvvV";
  char str2[] = "V";

  ck_assert_pstr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

START_TEST(test8_zero_end) {
  char str1[] = "vaaalornatT";
  char str2[] = "\0";

  ck_assert_pstr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
}
END_TEST

Suite *suite_strpbrk(void) {
  Suite *s = suite_create("suite_strpbrk");
  TCase *tc = tcase_create("strpbrk_tc");

  tcase_add_test(tc, test1_empty);
  tcase_add_test(tc, test2_str1);
  tcase_add_test(tc, test3_str2);
  tcase_add_test(tc, test4_a_symb);
  tcase_add_test(tc, test5_o_symb);
  tcase_add_test(tc, test6_v_symb);
  tcase_add_test(tc, test7_bigV);
  tcase_add_test(tc, test8_zero_end);

  suite_add_tcase(s, tc);
  return s;
}