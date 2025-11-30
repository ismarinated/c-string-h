#include "s21_tests.h"

START_TEST(test1_empty_strA_strB) {
  char strB[] = "";
  char strA[] = "";

  ck_assert_pstr_eq(s21_strstr(strB, strA), strstr(strB, strA));
}
END_TEST

START_TEST(test2_empty_strB) {
  char strB[] = "";
  char strA[] = "valorant";

  ck_assert_pstr_eq(s21_strstr(strB, strA), strstr(strB, strA));
}
END_TEST

START_TEST(test3_empty_strA) {
  char strB[] = "valorant";
  char strA[] = "";

  ck_assert_pstr_eq(s21_strstr(strB, strA), strstr(strB, strA));
}
END_TEST

START_TEST(test4_rex) {
  char strB[] = "Paper rex win";
  char strA[] = "rex";

  ck_assert_pstr_eq(s21_strstr(strB, strA), strstr(strB, strA));
}
END_TEST

START_TEST(test5_RE_word) {
  char strB[] = "Paper rex win";
  char strA[] = "RE";

  ck_assert_pstr_eq(s21_strstr(strB, strA), strstr(strB, strA));
}
END_TEST

START_TEST(test6_diff_registers) {
  char strB[] = "VAloRanT";
  char strA[] = "vaLOrANt";

  ck_assert_pstr_eq(s21_strstr(strB, strA), strstr(strB, strA));
}
END_TEST

START_TEST(test7_repeat) {
  char strB[] = "PRX PRX PRX";
  char strA[] = "PRX";

  ck_assert_pstr_eq(s21_strstr(strB, strA), strstr(strB, strA));
}
END_TEST

START_TEST(test8_at_the_end) {
  char strB[] = "125 357 751";
  char strA[] = "751";

  ck_assert_pstr_eq(s21_strstr(strB, strA), strstr(strB, strA));
}
END_TEST

START_TEST(test9_one_symbol) {
  char strB[] = "5";
  char strA[] = "5";

  ck_assert_pstr_eq(s21_strstr(strB, strA), strstr(strB, strA));
}
END_TEST

START_TEST(test10_one_symbol_strA) {
  char strB[] = "Paper Rex the best team in the world alalalla aga";
  char strA[] = " ";

  ck_assert_pstr_eq(s21_strstr(strB, strA), strstr(strB, strA));
}
END_TEST

START_TEST(test11_one_symbol_strB) {
  char strB[] = "-";
  char strA[] = "RRlallalalPAPEXrexwillwinthismasters-";

  ck_assert_pstr_eq(s21_strstr(strB, strA), strstr(strB, strA));
}
END_TEST

Suite *suite_strstr(void) {
  Suite *s = suite_create("suite_strstr");
  TCase *tc = tcase_create("strstr_tc");

  tcase_add_test(tc, test1_empty_strA_strB);
  tcase_add_test(tc, test2_empty_strB);
  tcase_add_test(tc, test3_empty_strA);
  tcase_add_test(tc, test4_rex);
  tcase_add_test(tc, test5_RE_word);
  tcase_add_test(tc, test6_diff_registers);
  tcase_add_test(tc, test7_repeat);
  tcase_add_test(tc, test8_at_the_end);
  tcase_add_test(tc, test9_one_symbol);
  tcase_add_test(tc, test10_one_symbol_strA);
  tcase_add_test(tc, test11_one_symbol_strB);

  suite_add_tcase(s, tc);
  return s;
}