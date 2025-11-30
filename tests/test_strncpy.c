#include "s21_tests.h"
// kraznysc

START_TEST(privet2) {
  char src[] = "privet";
  s21_size_t n2 = 3;
  char org[n2 + 2];
  char in[n2 + 2];
  s21_strncpy(in, src, n2);
  strncpy(org, src, n2);

  ck_assert_mem_eq(org, in, n2);
}
END_TEST

START_TEST(zero2) {
  char src[] = " ";
  s21_size_t n2 = 0;
  char org[n2 + 2];
  char in[n2 + 2];
  s21_strncpy(in, src, n2);
  strncpy(org, src, n2);

  ck_assert_mem_eq(org, in, n2);
}
END_TEST

START_TEST(num2) {
  char src[] = "123";
  s21_size_t n = 1;
  char org[n + 2];
  char in[n + 2];
  s21_strncpy(in, src, n);
  strncpy(org, src, n);

  ck_assert_mem_eq(org, in, n);
}
END_TEST

START_TEST(string_with_num2) {
  char src[] = "kak dela 13";
  s21_size_t n = 15;
  char org[n + 2];
  char in[n + 2];
  s21_strncpy(in, src, n);
  strncpy(org, src, n);

  ck_assert_mem_eq(org, in, n);
}
END_TEST

START_TEST(string_with_num_registr2) {
  char src[] = "HAHAHA 123";
  s21_size_t n = 10;
  char org[n + 2];
  char in[n + 2];
  s21_strncpy(in, src, n);
  strncpy(org, src, n);

  ck_assert_mem_eq(org, in, n);
}
END_TEST

START_TEST(string_with_num_registr_othersymbols2) {
  char src[] = "HAHAHA () 123";
  s21_size_t n = 0;
  char org[n + 2];
  char in[n + 2];
  s21_strncpy(in, src, n);
  strncpy(org, src, n);

  ck_assert_mem_eq(org, in, n);
}
END_TEST

START_TEST(zero_string_with_registr2) {
  char src[] = "\0";
  s21_size_t n = 5;
  char org[n + 2];
  char in[n + 2];
  s21_strncpy(in, src, n);
  strncpy(org, src, n);

  ck_assert_mem_eq(org, in, n);
}
END_TEST

Suite *suite_strncpy(void) {
  Suite *s = suite_create("suite_strncpy");
  TCase *tc = tcase_create("strncpy_tc");

  tcase_add_test(tc, privet2);
  tcase_add_test(tc, zero2);
  tcase_add_test(tc, num2);
  tcase_add_test(tc, string_with_num2);
  tcase_add_test(tc, string_with_num_registr2);
  tcase_add_test(tc, string_with_num_registr_othersymbols2);
  tcase_add_test(tc, zero_string_with_registr2);

  suite_add_tcase(s, tc);

  return s;
}

// int main(void) {
//   Suite *s = suite_create("suite_strncpy");
//   TCase *tc = tcase_create("strncpy_tc");
//   SRunner *sr = srunner_create(s);
//   int nf;

//    suite_add_tcase(s, tc);
//     tcase_add_test(tc, privet2);
//     tcase_add_test(tc, zero2);
//     tcase_add_test(tc, num2);
//     tcase_add_test(tc, string_with_num2);
//     tcase_add_test(tc, string_with_num_registr2);
//     tcase_add_test(tc, string_with_num_registr_othersymbols2);
//     tcase_add_test(tc, zero_string_with_registr2);

//   srunner_run_all(sr, CK_VERBOSE);
//   nf = srunner_ntests_failed(sr);
//   srunner_free(sr);

//   return nf == 0 ? 0 : 1;
// }
