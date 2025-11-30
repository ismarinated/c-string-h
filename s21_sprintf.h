#ifndef S21_SPRINTF_H_
#define S21_SPRINTF_H_
// kraznysc

#include <math.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>

#include "s21_string.h"

struct options {
  int minus;
  int plus;
  int space;
  int hash;
  int zero;
  int specifier;
  int widht;
  int precision_star;
  int precision_dot;
  int length;
};

int s21_sprintf(char *str, const char *format, ...);

const char *parse_format(const char *format, struct options *flags,
                         va_list args);

const char *get_flags(const char *format, struct options *flags);
const char *get_widht(const char *format, struct options *flags, va_list args);
const char *get_precision(const char *format, struct options *flags,
                          va_list args);
const char *get_length(const char *format, struct options *flags);

void parser_specifier(char *str, char *begin_str, struct options flags,
                      char *arr, va_list args);

void parse_int(struct options flags, char *arr, va_list args);
void parse_o(struct options flags, char *arr, va_list args);
void whole_numbers_to_string(long int num, char *ret, int base);

void parse_unsigned(struct options flags, char *arr, va_list args);
void parse_Xx(struct options flags, char *arr, va_list args);
void unsigned_to_string(unsigned long int num, char *arr, int del);
void add_ox(char *arr, struct options flags);

void parse_char(struct options flags, char *arr, va_list args);
void parse_string(struct options flags, char *arr, va_list args);

void parse_float(struct options flags, char *arr, va_list args);
void double_to_string(long double num, char *arr, struct options flags);

void parse_pointer(struct options flags, char *arr, va_list args);
void parse_e(struct options flags, char *arr, va_list args);

void work_precision(char *arr, struct options flags);
void work_flags(char *arr, struct options flags);

#endif
