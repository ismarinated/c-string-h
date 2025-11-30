#include "s21_tests.h"

START_TEST(sscanf1) {
  char input1[] = "123";
  char input2[] = "123";
  int a1 = 0;
  int a2 = 0;
  int result1 = s21_sscanf(input1, "%d", &a1);
  int result2 = sscanf(input2, "%d", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf2) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  int a1 = 0;
  int a2 = 0;
  int result1 = s21_sscanf(input1, "%d", &a1);
  int result2 = sscanf(input2, "%d", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf3) {
  char input1[] = "123456";
  char input2[] = "123456";
  int a1 = 0;
  int a2 = 0;
  int result1 = s21_sscanf(input1, "%3d", &a1);
  int result2 = sscanf(input2, "%3d", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf4) {
  char input1[] = "123 456";
  char input2[] = "123 456";
  int a1 = 0;
  int a2 = 0;
  int result1 = s21_sscanf(input1, "%*d %d", &a1);
  int result2 = sscanf(input2, "%*d %d", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf5) {
  char input1[] = "123";
  char input2[] = "123";
  long int a1 = 0;
  long int a2 = 0;
  int result1 = s21_sscanf(input1, "%ld", &a1);
  int result2 = sscanf(input2, "%ld", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf6) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  long int a1 = 0;
  long int a2 = 0;
  int result1 = s21_sscanf(input1, "%ld", &a1);
  int result2 = sscanf(input2, "%ld", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf7) {
  char input1[] = "123456";
  char input2[] = "123456";
  long int a1 = 0;
  long int a2 = 0;
  int result1 = s21_sscanf(input1, "%3ld", &a1);
  int result2 = sscanf(input2, "%3ld", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf8) {
  char input1[] = "123 456";
  char input2[] = "123 456";
  long int a1 = 0;
  long int a2 = 0;
  int result1 = s21_sscanf(input1, "%*d %ld", &a1);
  int result2 = sscanf(input2, "%*d %ld", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf13) {
  char input1[] = "123";
  char input2[] = "123";
  long long int a1 = 0;
  long long int a2 = 0;
  int result1 = s21_sscanf(input1, "%lld", &a1);
  int result2 = sscanf(input2, "%lld", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf14) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  long long int a1 = 0;
  long long int a2 = 0;
  int result1 = s21_sscanf(input1, "%lld", &a1);
  int result2 = sscanf(input2, "%lld", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf15) {
  char input1[] = "123456";
  char input2[] = "123456";
  long long int a1 = 0;
  long long int a2 = 0;
  int result1 = s21_sscanf(input1, "%3lld", &a1);
  int result2 = sscanf(input2, "%3lld", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf16) {
  char input1[] = "123 456";
  char input2[] = "123 456";
  long long int a1 = 0;
  long long int a2 = 0;
  int result1 = s21_sscanf(input1, "%*d %lld", &a1);
  int result2 = sscanf(input2, "%*d %lld", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf17) {
  char input1[] = "123";
  char input2[] = "123";
  unsigned int a1 = 0;
  unsigned int a2 = 0;
  int result1 = s21_sscanf(input1, "%u", &a1);
  int result2 = sscanf(input2, "%u", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf18) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  unsigned int a1 = 0;
  unsigned int a2 = 0;
  int result1 = s21_sscanf(input1, "%u", &a1);
  int result2 = sscanf(input2, "%u", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf19) {
  char input1[] = "123456";
  char input2[] = "123456";
  unsigned int a1 = 0;
  unsigned int a2 = 0;
  int result1 = s21_sscanf(input1, "%3u", &a1);
  int result2 = sscanf(input2, "%3u", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf20) {
  char input1[] = "123 456";
  char input2[] = "123 456";
  unsigned int a1 = 0;
  unsigned int a2 = 0;
  int result1 = s21_sscanf(input1, "%*u %u", &a1);
  int result2 = sscanf(input2, "%*u %u", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf25) {
  char input1[] = "123";
  char input2[] = "123";
  unsigned long int a1 = 0;
  unsigned long int a2 = 0;
  int result1 = s21_sscanf(input1, "%lu", &a1);
  int result2 = sscanf(input2, "%lu", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf26) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  unsigned long int a1 = 0;
  unsigned long int a2 = 0;
  int result1 = s21_sscanf(input1, "%lu", &a1);
  int result2 = sscanf(input2, "%lu", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf27) {
  char input1[] = "123456";
  char input2[] = "123456";
  unsigned long int a1 = 0;
  unsigned long int a2 = 0;
  int result1 = s21_sscanf(input1, "%3lu", &a1);
  int result2 = sscanf(input2, "%3lu", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf28) {
  char input1[] = "123 456";
  char input2[] = "123 456";
  unsigned long int a1 = 0;
  unsigned long int a2 = 0;
  int result1 = s21_sscanf(input1, "%*u %lu", &a1);
  int result2 = sscanf(input2, "%*u %lu", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf29) {
  char input1[] = "123";
  char input2[] = "123";
  unsigned long long int a1 = 0;
  unsigned long long int a2 = 0;
  int result1 = s21_sscanf(input1, "%llu", &a1);
  int result2 = sscanf(input2, "%llu", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf30) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  unsigned long long int a1 = 0;
  unsigned long long int a2 = 0;
  int result1 = s21_sscanf(input1, "%llu", &a1);
  int result2 = sscanf(input2, "%llu", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf31) {
  char input1[] = "123456";
  char input2[] = "123456";
  unsigned long long int a1 = 0;
  unsigned long long int a2 = 0;
  int result1 = s21_sscanf(input1, "%3llu", &a1);
  int result2 = sscanf(input2, "%3llu", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf32) {
  char input1[] = "123 456";
  char input2[] = "123 456";
  unsigned long long int a1 = 0;
  unsigned long long int a2 = 0;
  int result1 = s21_sscanf(input1, "%*u %llu", &a1);
  int result2 = sscanf(input2, "%*u %llu", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf33) {
  char input1[] = "123";
  char input2[] = "123";
  unsigned int a1 = 0;
  unsigned int a2 = 0;
  int result1 = s21_sscanf(input1, "%o", &a1);
  int result2 = sscanf(input2, "%o", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf34) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  unsigned int a1 = 0;
  unsigned int a2 = 0;
  int result1 = s21_sscanf(input1, "%o", &a1);
  int result2 = sscanf(input2, "%o", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf35) {
  char input1[] = "123456";
  char input2[] = "123456";
  unsigned int a1 = 0;
  unsigned int a2 = 0;
  int result1 = s21_sscanf(input1, "%3o", &a1);
  int result2 = sscanf(input2, "%3o", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf36) {
  char input1[] = "123 456";
  char input2[] = "123 456";
  unsigned int a1 = 0;
  unsigned int a2 = 0;
  int result1 = s21_sscanf(input1, "%*o %o", &a1);
  int result2 = sscanf(input2, "%*o %o", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf37) {
  char input1[] = "0A";
  char input2[] = "0A";
  unsigned int a1 = 0;
  unsigned int a2 = 0;
  int result1 = s21_sscanf(input1, "%x", &a1);
  int result2 = sscanf(input2, "%x", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf38) {
  char input1[] = "A..";
  char input2[] = "A..";
  unsigned int a1 = 0;
  unsigned int a2 = 0;
  int result1 = s21_sscanf(input1, "%x", &a1);
  int result2 = sscanf(input2, "%x", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf39) {
  char input1[] = "0AAD0C";
  char input2[] = "0AAD0C";
  unsigned int a1 = 0;
  unsigned int a2 = 0;
  int result1 = s21_sscanf(input1, "%3x", &a1);
  int result2 = sscanf(input2, "%3x", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf40) {
  char input1[] = "0A AD 0C";
  char input2[] = "0A AD 0C";
  unsigned int a1 = 0;
  unsigned int a2 = 0;
  int result1 = s21_sscanf(input1, "%*x %x", &a1);
  int result2 = sscanf(input2, "%*x %x", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf41) {
  char input1[] = "0X7ffefbff49c0";
  char input2[] = "0X7ffefbff49c0";
  unsigned int a1 = 0;
  unsigned int a2 = 0;
  int result1 = s21_sscanf(input1, "%X", &a1);
  int result2 = sscanf(input2, "%X", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf42) {
  char input1[] = "0x7ffefbff49c0";
  char input2[] = "0x7ffefbff49c0";
  unsigned int a1 = 0;
  unsigned int a2 = 0;
  int result1 = s21_sscanf(input1, "%x", &a1);
  int result2 = sscanf(input2, "%x", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf43) {
  char input1[] = "A";
  char input2[] = "A";
  char a1 = 0;
  char a2 = 0;
  int result1 = s21_sscanf(input1, "%c", &a1);
  int result2 = sscanf(input2, "%c", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf44) {
  char input1[] = "A..";
  char input2[] = "A..";
  char a1 = 0;
  char a2 = 0;
  int result1 = s21_sscanf(input1, "%c", &a1);
  int result2 = sscanf(input2, "%c", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf45) {
  char input1[] = "A D";
  char input2[] = "A D";
  char a1 = 0;
  char a2 = 0;
  int result1 = s21_sscanf(input1, "%*c %c", &a1);
  int result2 = sscanf(input2, "%*c %c", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf46) {
  int value1 = 0;
  int value2 = 0;
  char input1[] = "123";
  char input2[] = "123";
  int result1 = s21_sscanf(input1, "%i", &value1);
  int result2 = sscanf(input2, "%i", &value2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(value1, value2);
}
END_TEST

START_TEST(sscanf47) {
  int num_chars1 = 0;
  char input1[] = "12345";
  int value1 = 0;
  int num_chars2 = 0;
  char input2[] = "12345";
  int value2 = 0;
  int result1 = s21_sscanf(input1, "%i", &value1);
  int result2 = sscanf(input2, "%i", &value2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(value1, value2);
  ck_assert_int_eq(num_chars1, num_chars2);
}
END_TEST

START_TEST(sscanf48) {
  char value1[100] = {'\0'};
  char input1[] = "Hello World";
  char value2[100] = {'\0'};
  char input2[] = "Hello World";
  int result1 = s21_sscanf(input1, "%s", value1);
  int result2 = sscanf(input2, "%s", value2);
  ck_assert_int_eq(result1, result2);
  ck_assert_str_eq(value1, value2);
}
END_TEST

START_TEST(sscanf49) {
  char value1[100] = {'\0'};
  char input1[] = "Hello World";
  char value2[100] = {'\0'};
  char input2[] = "Hello World";
  int result1 = s21_sscanf(input1, "%3s", value1);
  int result2 = sscanf(input2, "%3s", value2);
  ck_assert_int_eq(result1, result2);
  ck_assert_str_eq(value1, value2);
}
END_TEST

START_TEST(sscanf50) {
  void *value1 = NULL;
  char input1[] = "0x7ffefbff49c0";
  void *value2 = NULL;
  char input2[] = "0x7ffefbff49c0";
  int result1 = s21_sscanf(input1, "%p", &value1);
  int result2 = s21_sscanf(input2, "%p", &value2);
  ck_assert_int_eq(result1, result2);
  ck_assert_ptr_eq(value1, value2);
}
END_TEST

START_TEST(sscanf51) {
  void *value1 = NULL;
  char input1[] = "0x7ffefbff49c0";
  void *value2 = NULL;
  char input2[] = "0x7ffefbff49c0";
  int result1 = s21_sscanf(input1, "%o", &value1);
  int result2 = s21_sscanf(input2, "%o", &value2);
  ck_assert_int_eq(result1, result2);
  ck_assert_ptr_eq(value1, value2);
}
END_TEST

START_TEST(sscanf52) {
  char value1[100] = {'\0'};
  char input1[] = "3 hello";
  char value2[100] = {'\0'};
  char input2[] = "3 hello";
  int a1 = 0;
  int a2 = 0;
  int result1 = s21_sscanf(input1, "%d %3s", &a1, value1);
  int result2 = sscanf(input2, "%d %3s", &a2, value2);

  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
  ck_assert_str_eq(value1, value2);
}
END_TEST

START_TEST(sscanf53) {
  int num_chars1 = 0;
  char input1[] = "12345 123";
  int value1 = 0;
  int num_chars2 = 0;
  char input2[] = "12345 123";
  int value2 = 0;
  int result1 = s21_sscanf(input1, "%*i %i", &value1);
  int result2 = sscanf(input2, "%*i %i", &value2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(value1, value2);
  ck_assert_int_eq(num_chars1, num_chars2);
}
END_TEST

START_TEST(sscanf54) {
  char input1[] = "042";
  int value1 = 0;
  char input2[] = "042";
  int value2 = 0;
  int result1 = s21_sscanf(input1, "%i", &value1);
  int result2 = sscanf(input2, "%i", &value2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(value1, value2);
}
END_TEST

START_TEST(sscanf55) {
  char input1[] = "0x42";
  int value1 = 0;
  char input2[] = "0x42";
  int value2 = 0;
  int result1 = s21_sscanf(input1, "%i", &value1);
  int result2 = sscanf(input2, "%i", &value2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(value1, value2);
}
END_TEST

START_TEST(sscanf56) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%f", &a1);
  int result2 = sscanf(input2, "%f", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf57) {
  char input1[] = "123.456..";
  char input2[] = "123.456..";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%f", &a1);
  int result2 = sscanf(input2, "%f", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf58) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%4f", &a1);
  int result2 = sscanf(input2, "%4f", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf59) {
  char input1[] = "1.23 45.6";
  char input2[] = "1.23 45.6";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%*f %f", &a1);
  int result2 = sscanf(input2, "%*f %f", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf60) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%lf", &a1);
  int result2 = sscanf(input2, "%lf", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf61) {
  char input1[] = "123.456..";
  char input2[] = "123.456..";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%lf", &a1);
  int result2 = sscanf(input2, "%lf", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf62) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%4lf", &a1);
  int result2 = sscanf(input2, "%4lf", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf63) {
  char input1[] = "1.23 45.6";
  char input2[] = "1.23 45.6";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%*f %lf", &a1);
  int result2 = sscanf(input2, "%*f %lf", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf64) {
  char input1[] = "123";
  char input2[] = "123";
  long long int a1 = 0;
  long long int a2 = 0;
  int result1 = s21_sscanf(input1, "%Ld", &a1);
  int result2 = sscanf(input2, "%Ld", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf65) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  long long int a1 = 0;
  long long int a2 = 0;
  int result1 = s21_sscanf(input1, "%Ld", &a1);
  int result2 = sscanf(input2, "%Ld", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf66) {
  char input1[] = "123456";
  char input2[] = "123456";
  long long int a1 = 0;
  long long int a2 = 0;
  int result1 = s21_sscanf(input1, "%3Ld", &a1);
  int result2 = sscanf(input2, "%3Ld", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf67) {
  char input1[] = "123 456";
  char input2[] = "123 456";
  long long int a1 = 0;
  long long int a2 = 0;
  int result1 = s21_sscanf(input1, "%*d %Ld", &a1);
  int result2 = sscanf(input2, "%*d %Ld", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(a1, a2);
}
END_TEST

START_TEST(sscanf68) {
  char input1[] = "123";
  char input2[] = "123";
  unsigned long long int a1 = 0;
  unsigned long long int a2 = 0;
  int result1 = s21_sscanf(input1, "%Lu", &a1);
  int result2 = sscanf(input2, "%Lu", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf69) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  unsigned long long int a1 = 0;
  unsigned long long int a2 = 0;
  int result1 = s21_sscanf(input1, "%Lu", &a1);
  int result2 = sscanf(input2, "%Lu", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf70) {
  char input1[] = "123456";
  char input2[] = "123456";
  unsigned long long int a1 = 0;
  unsigned long long int a2 = 0;
  int result1 = s21_sscanf(input1, "%3Lu", &a1);
  int result2 = sscanf(input2, "%3Lu", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf71) {
  char input1[] = "123 456";
  char input2[] = "123 456";
  unsigned long long int a1 = 0;
  unsigned long long int a2 = 0;
  int result1 = s21_sscanf(input1, "%*u %Lu", &a1);
  int result2 = sscanf(input2, "%*u %Lu", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_uint_eq(a1, a2);
}
END_TEST

START_TEST(sscanf72) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%Lf", &a1);
  int result2 = sscanf(input2, "%Lf", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf73) {
  char input1[] = "123.456..";
  char input2[] = "123.456..";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%Lf", &a1);
  int result2 = sscanf(input2, "%Lf", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf74) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%4Lf", &a1);
  int result2 = sscanf(input2, "%4Lf", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf75) {
  char input1[] = "1.23 45.6";
  char input2[] = "1.23 45.6";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%*f %Lf", &a1);
  int result2 = sscanf(input2, "%*f %Lf", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf76) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%g", &a1);
  int result2 = sscanf(input2, "%g", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf77) {
  char input1[] = "123.456..";
  char input2[] = "123.456..";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%g", &a1);
  int result2 = sscanf(input2, "%g", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf78) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%4g", &a1);
  int result2 = sscanf(input2, "%4g", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf79) {
  char input1[] = "1.23 45.6";
  char input2[] = "1.23 45.6";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%*g %g", &a1);
  int result2 = sscanf(input2, "%*g %g", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf80) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%lg", &a1);
  int result2 = sscanf(input2, "%lg", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf81) {
  char input1[] = "123.456..";
  char input2[] = "123.456..";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%lg", &a1);
  int result2 = sscanf(input2, "%lg", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf82) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%4lg", &a1);
  int result2 = sscanf(input2, "%4lg", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf83) {
  char input1[] = "1.23 45.6";
  char input2[] = "1.23 45.6";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%*g %lg", &a1);
  int result2 = sscanf(input2, "%*f %lg", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf84) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%Lg", &a1);
  int result2 = sscanf(input2, "%Lg", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf85) {
  char input1[] = "123.456..";
  char input2[] = "123.456..";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%Lg", &a1);
  int result2 = sscanf(input2, "%Lg", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf86) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%4Lg", &a1);
  int result2 = sscanf(input2, "%4Lg", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf87) {
  char input1[] = "1.23 45.6";
  char input2[] = "1.23 45.6";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%*g %Lg", &a1);
  int result2 = sscanf(input2, "%*g %Lg", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf88) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%G", &a1);
  int result2 = sscanf(input2, "%G", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf89) {
  char input1[] = "123.456..";
  char input2[] = "123.456..";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%G", &a1);
  int result2 = sscanf(input2, "%G", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf90) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%4G", &a1);
  int result2 = sscanf(input2, "%4G", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf91) {
  char input1[] = "1.23 45.6";
  char input2[] = "1.23 45.6";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%*G %G", &a1);
  int result2 = sscanf(input2, "%*G %G", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf92) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%lG", &a1);
  int result2 = sscanf(input2, "%lG", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf93) {
  char input1[] = "123.456..";
  char input2[] = "123.456..";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%lG", &a1);
  int result2 = sscanf(input2, "%lG", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf94) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%4lG", &a1);
  int result2 = sscanf(input2, "%4lG", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf95) {
  char input1[] = "1.23 45.6";
  char input2[] = "1.23 45.6";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%*G %lG", &a1);
  int result2 = sscanf(input2, "%*G %lG", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf96) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%LG", &a1);
  int result2 = sscanf(input2, "%LG", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf97) {
  char input1[] = "123.456..";
  char input2[] = "123.456..";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%LG", &a1);
  int result2 = sscanf(input2, "%LG", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf98) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%4LG", &a1);
  int result2 = sscanf(input2, "%4LG", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf99) {
  char input1[] = "1.23 45.6";
  char input2[] = "1.23 45.6";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%*G %LG", &a1);
  int result2 = sscanf(input2, "%*G %LG", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf100) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%e", &a1);
  int result2 = sscanf(input2, "%e", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf101) {
  char input1[] = "123.456..";
  char input2[] = "123.456..";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%e", &a1);
  int result2 = sscanf(input2, "%e", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf102) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%4e", &a1);
  int result2 = sscanf(input2, "%4e", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf103) {
  char input1[] = "1.23 45.6";
  char input2[] = "1.23 45.6";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%*e %e", &a1);
  int result2 = sscanf(input2, "%*e %e", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf104) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%le", &a1);
  int result2 = sscanf(input2, "%le", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf105) {
  char input1[] = "123.456..";
  char input2[] = "123.456..";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%le", &a1);
  int result2 = sscanf(input2, "%le", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf106) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%4le", &a1);
  int result2 = sscanf(input2, "%4le", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf107) {
  char input1[] = "1.23 45.6";
  char input2[] = "1.23 45.6";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%*e %le", &a1);
  int result2 = sscanf(input2, "%*e %le", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf108) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%Le", &a1);
  int result2 = sscanf(input2, "%Le", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf109) {
  char input1[] = "123.456..";
  char input2[] = "123.456..";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%Le", &a1);
  int result2 = sscanf(input2, "%Le", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf110) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%4Le", &a1);
  int result2 = sscanf(input2, "%4Le", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf111) {
  char input1[] = "1.23 45.6";
  char input2[] = "1.23 45.6";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%*e %Le", &a1);
  int result2 = sscanf(input2, "%*e %Le", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf112) {
  char input1[] = "1.23456e2";
  char input2[] = "1.23456e2";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%e", &a1);
  int result2 = sscanf(input2, "%e", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf113) {
  char input1[] = "1.23456e2";
  char input2[] = "1.23456e2";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%le", &a1);
  int result2 = sscanf(input2, "%le", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf114) {
  char input1[] = "1.23456e2";
  char input2[] = "1.23456e2";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%Le", &a1);
  int result2 = sscanf(input2, "%Le", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf115) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%E", &a1);
  int result2 = sscanf(input2, "%E", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf116) {
  char input1[] = "123.456..";
  char input2[] = "123.456..";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%E", &a1);
  int result2 = sscanf(input2, "%E", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf117) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%4E", &a1);
  int result2 = sscanf(input2, "%4E", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf118) {
  char input1[] = "1.23 45.6";
  char input2[] = "1.23 45.6";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%*E %E", &a1);
  int result2 = sscanf(input2, "%*E %E", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf119) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%lE", &a1);
  int result2 = sscanf(input2, "%lE", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf120) {
  char input1[] = "123.456..";
  char input2[] = "123.456..";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%lE", &a1);
  int result2 = sscanf(input2, "%lE", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf121) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%4lE", &a1);
  int result2 = sscanf(input2, "%4lE", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf122) {
  char input1[] = "1.23 45.6";
  char input2[] = "1.23 45.6";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%*E %lE", &a1);
  int result2 = sscanf(input2, "%*E %lE", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf123) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%LE", &a1);
  int result2 = sscanf(input2, "%LE", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf124) {
  char input1[] = "123.456..";
  char input2[] = "123.456..";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%LE", &a1);
  int result2 = sscanf(input2, "%LE", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf125) {
  char input1[] = "123.456";
  char input2[] = "123.456";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%4LE", &a1);
  int result2 = sscanf(input2, "%4LE", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf126) {
  char input1[] = "1.23 45.6";
  char input2[] = "1.23 45.6";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%*E %LE", &a1);
  int result2 = sscanf(input2, "%*E %LE", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf127) {
  char input1[] = "1.23456e2";
  char input2[] = "1.23456e2";
  float a1 = 0;
  float a2 = 0;
  int result1 = s21_sscanf(input1, "%E", &a1);
  int result2 = sscanf(input2, "%E", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf128) {
  char input1[] = "1.23456e2";
  char input2[] = "1.23456e2";
  double a1 = 0;
  double a2 = 0;
  int result1 = s21_sscanf(input1, "%lE", &a1);
  int result2 = sscanf(input2, "%lE", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf129) {
  char input1[] = "1.23456e2";
  char input2[] = "1.23456e2";
  long double a1 = 0;
  long double a2 = 0;
  int result1 = s21_sscanf(input1, "%LE", &a1);
  int result2 = sscanf(input2, "%LE", &a2);
  ck_assert_int_eq(result1, result2);
  ck_assert_float_eq(a1, a2);
}
END_TEST

START_TEST(sscanf130) {
  char input1[] = "123 456.789 -987 0x1F 0755";
  char input2[] = "123 456.789 -987 0x1F 0755";
  int i1 = 0;
  int i2 = 0;
  float f1 = 0;
  float f2 = 0;
  int neg1 = 0;
  int neg2 = 0;
  unsigned int hex1 = 0;
  unsigned int hex2 = 0;
  unsigned int oct1 = 0;
  unsigned int oct2 = 0;
  int num1 = 0;
  int num2 = 0;
  int result1 = s21_sscanf(input1, "%d %f %d %x %o%n", &i1, &f1, &neg1, &hex1,
                           &oct1, &num1);
  int result2 =
      sscanf(input2, "%d %f %d %x %o%n", &i2, &f2, &neg2, &hex2, &oct2, &num2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(i1, i2);
  ck_assert_float_eq(f1, f2);
  ck_assert_int_eq(neg1, neg2);
  ck_assert_uint_eq(hex1, hex2);
  ck_assert_uint_eq(oct1, oct2);
  ck_assert_int_eq(num1, num2);
}
END_TEST

START_TEST(sscanf131) {
  char input1[] = "123 456.789 -987 0x1F 0755";
  char input2[] = "123 456.789 -987 0x1F 0755";
  int i1 = 0;
  int i2 = 0;
  float f1 = 0;
  float f2 = 0;
  int neg1 = 0;
  int neg2 = 0;
  unsigned int hex1 = 0;
  unsigned int hex2 = 0;
  unsigned int oct1 = 0;
  unsigned int oct2 = 0;
  int num1 = 0;
  int num2 = 0;
  int result1 = s21_sscanf(input1, "%d %f%n %d %x %o", &i1, &f1, &num1, &neg1,
                           &hex1, &oct1);
  int result2 =
      sscanf(input2, "%d %f%n %d %x %o", &i2, &f2, &num2, &neg2, &hex2, &oct2);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(i1, i2);
  ck_assert_float_eq(f1, f2);
  ck_assert_int_eq(neg1, neg2);
  ck_assert_uint_eq(hex1, hex2);
  ck_assert_uint_eq(oct1, oct2);
  ck_assert_int_eq(num1, num2);
}
END_TEST

START_TEST(sscanf132) {
  const char *input1 = "A B C 65 66 67";
  const char *input2 = "A B C 65 66 67";
  char ch11 = 0;
  char ch12 = 0;
  char ch13 = 0;
  char ch21 = 0;
  char ch22 = 0;
  char ch23 = 0;
  int ascii11 = 0;
  int ascii12 = 0;
  int ascii13 = 0;
  int ascii21 = 0;
  int ascii22 = 0;
  int ascii23 = 0;
  int result1 = s21_sscanf(input1, "%c %c %c %d %d %d", &ch11, &ch12, &ch13,
                           &ascii11, &ascii12, &ascii13);
  int result2 = sscanf(input2, "%c %c %c %d %d %d", &ch21, &ch22, &ch23,
                       &ascii21, &ascii22, &ascii23);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(ch11, ch21);
  ck_assert_int_eq(ch12, ch22);
  ck_assert_int_eq(ch13, ch23);
  ck_assert_int_eq(ascii11, ascii21);
  ck_assert_int_eq(ascii12, ascii22);
  ck_assert_int_eq(ascii13, ascii23);
}
END_TEST

START_TEST(sscanf133) {
  const char *input1 = "1234 56.78 90 Hello World!";
  const char *input2 = "1234 56.78 90 Hello World!";
  int i11 = 0;
  int i21 = 0;
  float f1 = 0;
  float f2 = 0;
  int i12 = 0;
  int i22 = 0;
  char str11[100] = {'\0'};
  char str12[100] = {'\0'};
  char str21[100] = {'\0'};
  char str22[100] = {'\0'};
  int result1 =
      s21_sscanf(input1, "%d %f %d %s %s", &i11, &f1, &i12, str11, str12);
  int result2 = sscanf(input2, "%d %f %d %s %s", &i21, &f2, &i22, str21, str22);
  ck_assert_int_eq(result1, result2);
  ck_assert_int_eq(i11, i21);
  ck_assert_float_eq(f1, f2);
  ck_assert_int_eq(i12, i22);
  ck_assert_str_eq(str11, str21);
  ck_assert_str_eq(str12, str22);
}
END_TEST

Suite *suite_sscanf(void) {
  Suite *s;
  TCase *tc_core;

  s = suite_create("sscanf");
  tc_core = tcase_create("Core");

  tcase_add_test(tc_core, sscanf1);
  tcase_add_test(tc_core, sscanf2);
  tcase_add_test(tc_core, sscanf3);
  tcase_add_test(tc_core, sscanf4);
  tcase_add_test(tc_core, sscanf5);
  tcase_add_test(tc_core, sscanf6);
  tcase_add_test(tc_core, sscanf7);
  tcase_add_test(tc_core, sscanf8);
  // tcase_add_test(tc_core, sscanf9);
  // tcase_add_test(tc_core, sscanf10);
  // tcase_add_test(tc_core, sscanf11);
  // tcase_add_test(tc_core, sscanf12);
  tcase_add_test(tc_core, sscanf13);
  tcase_add_test(tc_core, sscanf14);
  tcase_add_test(tc_core, sscanf15);
  tcase_add_test(tc_core, sscanf16);
  tcase_add_test(tc_core, sscanf17);
  tcase_add_test(tc_core, sscanf18);
  tcase_add_test(tc_core, sscanf19);
  tcase_add_test(tc_core, sscanf20);
  // tcase_add_test(tc_core, sscanf21);
  // tcase_add_test(tc_core, sscanf22);
  // tcase_add_test(tc_core, sscanf23);
  // tcase_add_test(tc_core, sscanf24);
  tcase_add_test(tc_core, sscanf25);
  tcase_add_test(tc_core, sscanf26);
  tcase_add_test(tc_core, sscanf27);
  tcase_add_test(tc_core, sscanf28);
  tcase_add_test(tc_core, sscanf29);
  tcase_add_test(tc_core, sscanf30);
  tcase_add_test(tc_core, sscanf31);
  tcase_add_test(tc_core, sscanf32);
  tcase_add_test(tc_core, sscanf33);
  tcase_add_test(tc_core, sscanf34);
  tcase_add_test(tc_core, sscanf35);
  tcase_add_test(tc_core, sscanf36);
  tcase_add_test(tc_core, sscanf37);
  tcase_add_test(tc_core, sscanf38);
  tcase_add_test(tc_core, sscanf39);
  tcase_add_test(tc_core, sscanf40);
  tcase_add_test(tc_core, sscanf41);
  tcase_add_test(tc_core, sscanf42);
  tcase_add_test(tc_core, sscanf43);
  tcase_add_test(tc_core, sscanf44);
  tcase_add_test(tc_core, sscanf45);
  tcase_add_test(tc_core, sscanf46);
  tcase_add_test(tc_core, sscanf47);
  tcase_add_test(tc_core, sscanf48);
  tcase_add_test(tc_core, sscanf49);
  tcase_add_test(tc_core, sscanf50);
  tcase_add_test(tc_core, sscanf51);
  tcase_add_test(tc_core, sscanf52);
  tcase_add_test(tc_core, sscanf53);
  tcase_add_test(tc_core, sscanf54);
  tcase_add_test(tc_core, sscanf55);
  tcase_add_test(tc_core, sscanf56);
  tcase_add_test(tc_core, sscanf57);
  tcase_add_test(tc_core, sscanf58);
  tcase_add_test(tc_core, sscanf59);
  tcase_add_test(tc_core, sscanf60);
  tcase_add_test(tc_core, sscanf61);
  tcase_add_test(tc_core, sscanf62);
  tcase_add_test(tc_core, sscanf63);
  tcase_add_test(tc_core, sscanf64);
  tcase_add_test(tc_core, sscanf65);
  tcase_add_test(tc_core, sscanf66);
  tcase_add_test(tc_core, sscanf67);
  tcase_add_test(tc_core, sscanf68);
  tcase_add_test(tc_core, sscanf69);
  tcase_add_test(tc_core, sscanf70);
  tcase_add_test(tc_core, sscanf71);
  tcase_add_test(tc_core, sscanf72);
  tcase_add_test(tc_core, sscanf73);
  tcase_add_test(tc_core, sscanf74);
  tcase_add_test(tc_core, sscanf75);
  tcase_add_test(tc_core, sscanf76);
  tcase_add_test(tc_core, sscanf77);
  tcase_add_test(tc_core, sscanf78);
  tcase_add_test(tc_core, sscanf79);
  tcase_add_test(tc_core, sscanf80);
  tcase_add_test(tc_core, sscanf81);
  tcase_add_test(tc_core, sscanf82);
  tcase_add_test(tc_core, sscanf83);
  tcase_add_test(tc_core, sscanf84);
  tcase_add_test(tc_core, sscanf85);
  tcase_add_test(tc_core, sscanf86);
  tcase_add_test(tc_core, sscanf87);
  tcase_add_test(tc_core, sscanf88);
  tcase_add_test(tc_core, sscanf89);
  tcase_add_test(tc_core, sscanf90);
  tcase_add_test(tc_core, sscanf91);
  tcase_add_test(tc_core, sscanf92);
  tcase_add_test(tc_core, sscanf93);
  tcase_add_test(tc_core, sscanf94);
  tcase_add_test(tc_core, sscanf95);
  tcase_add_test(tc_core, sscanf96);
  tcase_add_test(tc_core, sscanf97);
  tcase_add_test(tc_core, sscanf98);
  tcase_add_test(tc_core, sscanf99);
  tcase_add_test(tc_core, sscanf100);
  tcase_add_test(tc_core, sscanf101);
  tcase_add_test(tc_core, sscanf102);
  tcase_add_test(tc_core, sscanf103);
  tcase_add_test(tc_core, sscanf104);
  tcase_add_test(tc_core, sscanf105);
  tcase_add_test(tc_core, sscanf106);
  tcase_add_test(tc_core, sscanf107);
  tcase_add_test(tc_core, sscanf108);
  tcase_add_test(tc_core, sscanf109);
  tcase_add_test(tc_core, sscanf110);
  tcase_add_test(tc_core, sscanf111);
  tcase_add_test(tc_core, sscanf112);
  tcase_add_test(tc_core, sscanf113);
  tcase_add_test(tc_core, sscanf114);
  tcase_add_test(tc_core, sscanf115);
  tcase_add_test(tc_core, sscanf116);
  tcase_add_test(tc_core, sscanf117);
  tcase_add_test(tc_core, sscanf118);
  tcase_add_test(tc_core, sscanf119);
  tcase_add_test(tc_core, sscanf120);
  tcase_add_test(tc_core, sscanf121);
  tcase_add_test(tc_core, sscanf122);
  tcase_add_test(tc_core, sscanf123);
  tcase_add_test(tc_core, sscanf124);
  tcase_add_test(tc_core, sscanf125);
  tcase_add_test(tc_core, sscanf126);
  tcase_add_test(tc_core, sscanf127);
  tcase_add_test(tc_core, sscanf128);
  tcase_add_test(tc_core, sscanf129);
  tcase_add_test(tc_core, sscanf130);
  tcase_add_test(tc_core, sscanf131);
  tcase_add_test(tc_core, sscanf132);
  tcase_add_test(tc_core, sscanf133);

  suite_add_tcase(s, tc_core);

  return s;
}
