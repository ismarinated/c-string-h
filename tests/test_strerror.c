#include "s21_tests.h"

START_TEST(all) {
  for (int i = -200; i < 200; i++) {
    ck_assert_str_eq(s21_strerror(i), strerror(i));
  }
}

END_TEST

Suite *suite_strerror(void) {
  Suite *s = suite_create("suite_strerror");
  TCase *tc = tcase_create("strerror_tc");

  tcase_add_test(tc, all);

  suite_add_tcase(s, tc);

  return s;
}