#include "s21_tests.h"
// kraznysc

START_TEST(privet) {
  char src[20] = "privet";
  s21_size_t n = 20;
  char orig[n + 2];
  char intr[n + 2];
  s21_memcpy(intr, src, n);
  memcpy(orig, src, n);

  ck_assert_mem_eq(orig, intr, n);
}
END_TEST

START_TEST(zero) {
  char src[] = "";
  s21_size_t n = 0;
  char orig[n + 2];
  char intr[n + 2];
  s21_memcpy(intr, src, n);
  memcpy(orig, src, n);

  ck_assert_mem_eq(orig, intr, n);
}
END_TEST

START_TEST(num) {
  char src[] = "123";
  s21_size_t n = 1;
  char orig[n + 2];
  char intr[n + 2];
  s21_memcpy(intr, src, n);
  memcpy(orig, src, n);

  ck_assert_mem_eq(orig, intr, n);
}
END_TEST

START_TEST(string_with_num) {
  char src[20] = "kak dela 13";
  s21_size_t n = 15;
  char orig[n + 2];
  char intr[n + 2];
  s21_memcpy(intr, src, n);
  memcpy(orig, src, n);

  ck_assert_mem_eq(orig, intr, n);
}
END_TEST

START_TEST(string_with_num_registr) {
  char src[] = "HAHAHA 123";
  s21_size_t n = 10;
  char orig[n + 2];
  char intr[n + 2];
  s21_memcpy(intr, src, n);
  memcpy(orig, src, n);

  ck_assert_mem_eq(orig, intr, n);
}
END_TEST

START_TEST(string_with_num_registr_othersymbols) {
  char src[] = "HAHAHA () 123";
  s21_size_t n = 10;
  char orig[n + 2];
  char intr[n + 2];
  s21_memcpy(intr, src, n);
  memcpy(orig, src, n);

  ck_assert_mem_eq(orig, intr, n);
}
END_TEST

START_TEST(zero_string_with_registr) {
  char src[] = "Azaza";
  s21_size_t n = 0;
  char orig[n + 2];
  char intr[n + 2];
  s21_memcpy(intr, src, n);
  memcpy(orig, src, n);

  ck_assert_mem_eq(orig, intr, n);
}
END_TEST

Suite *suite_memcpy(void) {
  Suite *s = suite_create("suite_memcpy");
  TCase *tc = tcase_create("memcpy_tc");

  tcase_add_test(tc, privet);
  tcase_add_test(tc, zero);
  tcase_add_test(tc, num);
  tcase_add_test(tc, string_with_num);
  tcase_add_test(tc, string_with_num_registr);
  tcase_add_test(tc, string_with_num_registr_othersymbols);
  tcase_add_test(tc, zero_string_with_registr);

  suite_add_tcase(s, tc);

  return s;
}

// int main(void) {
//   Suite *s1 = suite_create("suite_memcpy");
//   TCase *tc1_1 = tcase_create("memcpy_tc");
//   SRunner *sr = srunner_create(s1);
//   int nf;

//   suite_add_tcase(s1, tc1_1);
//     tcase_add_test(tc1_1, privet);
//     tcase_add_test(tc1_1, zero);
//     tcase_add_test(tc1_1, num);
//     tcase_add_test(tc1_1, string_with_num);
//     tcase_add_test(tc1_1, string_with_num_registr);
//     tcase_add_test(tc1_1, string_with_num_registr_othersymbols);
//     tcase_add_test(tc1_1, zero_string_with_registr);

//   srunner_run_all(sr, CK_VERBOSE);
//   nf = srunner_ntests_failed(sr);
//   srunner_free(sr);

//   return nf == 0 ? 0 : 1;
// }
