#include "s21_tests.h"

START_TEST(test1_a) {
  char src[] = "valo rant";
  char find = 'a';

  ck_assert_pstr_eq(s21_strrchr(src, find), strrchr(src, find));
}
END_TEST

START_TEST(test2_A) {
  char src[] = "aaaAaaaaaaA";
  char find = 'A';

  ck_assert_pstr_eq(s21_strrchr(src, find), strrchr(src, find));
}
END_TEST

START_TEST(test3_0) {
  char src[] = "valorant";
  char find = '0';

  ck_assert_pstr_eq(s21_strrchr(src, find), strrchr(src, find));
}
END_TEST

START_TEST(test4_K) {
  char src[] = "valo_rant_k";
  char find = 'k';

  ck_assert_pstr_eq(s21_strrchr(src, find), strrchr(src, find));
}
END_TEST

START_TEST(test5_3) {
  char src[] = "";
  char find = '3';

  ck_assert_pstr_eq(s21_strrchr(src, find), strrchr(src, find));
}
END_TEST

START_TEST(test6_empty) {
  char src[] = "";
  char find = '\0';

  ck_assert_pstr_eq(s21_strrchr(src, find), strrchr(src, find));
}
END_TEST

START_TEST(test7_last) {
  char src[] = "valorant";
  char find = '\0';

  ck_assert_pstr_eq(s21_strrchr(src, find), strrchr(src, find));
}
END_TEST

START_TEST(test8_aa) {
  char src[] = "valo a rant";
  char find = 'a';

  ck_assert_pstr_eq(s21_strrchr(src, find), strrchr(src, find));
}
END_TEST

Suite *suite_strrchr(void) {
  Suite *s = suite_create("suite_strrchr");
  TCase *tc = tcase_create("strrchr_tc");

  tcase_add_test(tc, test1_a);
  tcase_add_test(tc, test2_A);
  tcase_add_test(tc, test3_0);
  tcase_add_test(tc, test4_K);
  tcase_add_test(tc, test5_3);
  tcase_add_test(tc, test6_empty);
  tcase_add_test(tc, test7_last);
  tcase_add_test(tc, test8_aa);

  suite_add_tcase(s, tc);
  return s;
}
