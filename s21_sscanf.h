#ifndef S21_SSCANF_H_
#define S21_SSCANF_H_

#include <math.h>
#include <stdarg.h>

#include "s21_string.h"

typedef struct format_specifier {
  int suppress;
  long width;

  int length;
  int length_h;
  int length_l;
  int length_L;
  char specifier;
} format_specifier;

unsigned long long int s21_strtoull(const char *nptr, char **endptr, int base);

long long int parse_integer(const char **str, format_specifier fs);
unsigned long long int parse_uint(const char **str, int base,
                                  format_specifier fs);
long double parse_double(const char **str, format_specifier fs);

int is_digit(int f);
int is_octal(int f);
int is_space(char c);
int is_alpha(int c);
int is_xdigit(char c);
char to_lower(char c);

long char_to_int(const char **f);
struct format_specifier parse_format_string(const char **format);
int check_length_specif(struct format_specifier *format_specifier);
int get_base(const char *str);

int is_empty_string(const char *str);
void skip_whitespace(const char **str);
int is_only_whitespace(const char *str);

void convert_int(format_specifier *fs, int *count, va_list *args,
                 const char **s);
void convert_uint(format_specifier *fs, int *count, va_list *args,
                  const char **s, int base);
void convert_double(format_specifier *fs, int *count, va_list *args,
                    const char **s);
void parse_string_flag(format_specifier *fs, int *count, va_list *args,
                       const char **s);
void parse_char_flag(format_specifier *fs, int *count, va_list *args,
                     const char **s);
void parse_pointer_flag(format_specifier *fs, int *count, va_list *args,
                        const char **s);
void parse_i_flag(format_specifier *fs, int *count, va_list *args,
                  const char **s);
void parse_number_flag(va_list *args, const char **str, const char **s);

void process_flags(format_specifier *fs, int *count, va_list *args,
                   const char **s, const char **str);
int s21_sscanf(const char *str, const char *format, ...);

#endif
