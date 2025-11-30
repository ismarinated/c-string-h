#include "s21_string.h"

unsigned long long int s21_strtoull(const char *nptr, char **endptr, int base) {
  const char *s = nptr;
  unsigned long long int result = 0;

  while (is_space(*s)) s++;

  if (*s == '+') s++;

  if (base == 16 && *s == '0' && (s[1] == 'x' || s[1] == 'X')) {
    s += 2;
  }

  while (*s) {
    int digit;
    if (is_digit(*s))
      digit = *s - '0';
    else if (is_alpha(*s))
      digit = (to_lower(*s) - 'a') + 10;
    else
      break;

    if (digit >= base) break;

    result = result * base + digit;
    s++;
  }

  if (endptr) *endptr = (char *)s;

  return result;
}

long long int parse_integer(const char **str, format_specifier fs) {
  long long int result = 0;
  long long int sign = 1;
  char buffer[100];
  int length = 0;

  if (**str == '-') {
    sign = -1;
    (*str)++;
  }

  while (is_digit(**str) && (fs.width == 0 || length < fs.width)) {
    buffer[length++] = *(*str)++;
  }
  buffer[length] = '\0';

  if (fs.length_h > 0) {
    result = (short)(s21_strtoull(buffer, S21_NULL, 10));
  } else if (fs.length_l == 1) {
    result = (long int)s21_strtoull(buffer, S21_NULL, 10);
  } else if (fs.length_l == 2 || fs.length_L == 1) {
    result = (long long int)s21_strtoull(buffer, S21_NULL, 10);
  } else {
    result = (int)(s21_strtoull(buffer, S21_NULL, 10));
  }

  return sign * result;
}

unsigned long long int parse_uint(const char **str, int base,
                                  format_specifier fs) {
  unsigned long long int result = 0;
  char buffer[100];
  int length = 0;

  if (**str == '0' && ((*str)[1] == 'x' || (*str)[1] == 'X')) {
    *str += 2;
  }

  while (((base == 10 && is_digit(**str)) || (base == 8 && is_octal(**str)) ||
          (base == 16 && is_xdigit(**str))) &&
         (fs.width == 0 || length < fs.width)) {
    buffer[length++] = *(*str)++;
  }
  buffer[length] = '\0';

  if (fs.length_h > 0) {
    result = (unsigned short)s21_strtoull(buffer, S21_NULL, base);
  } else if (fs.length_l == 1) {
    result = (unsigned long int)s21_strtoull(buffer, S21_NULL, base);
  } else if (fs.length_L == 1 || fs.length_l == 2) {
    result = (unsigned long)s21_strtoull(buffer, S21_NULL, base);
  } else {
    result = (unsigned int)s21_strtoull(buffer, S21_NULL, base);
  }

  return result;
}

long double parse_double(const char **str, format_specifier fs) {
  char buffer[100];
  int length = 0;
  while ((**str) && (fs.width == 0 || length < fs.width) && !is_space(**str))
    buffer[length++] = *(*str)++;
  buffer[length] = '\0';

  long double result = 0.0, fraction = 0.0, sign = 1;
  int divisor = 1;
  const char *buf_ptr = buffer;

  if (*buf_ptr == '-') {
    sign = -1;
    buf_ptr++;
  }
  result = parse_integer(&buf_ptr, fs);

  if (*buf_ptr == '.') {
    buf_ptr++;
    while (is_digit(*buf_ptr)) {
      fraction = fraction * 10 + (*buf_ptr++ - '0');
      divisor *= 10;
    }
  }
  result += fraction / divisor;

  if (*buf_ptr == 'e' || *buf_ptr == 'E') {
    buf_ptr++;
    int exp_sign = 1;
    if (*buf_ptr == '-') {
      exp_sign = -1;
      buf_ptr++;
    } else if (*buf_ptr == '+') {
      buf_ptr++;
    }
    int exponent = parse_integer(&buf_ptr, fs);
    result *= pow(10, exp_sign * exponent);
  }

  return sign * result;
}

int is_digit(int f) { return (f >= '0' && f <= '9'); }

int is_octal(int f) { return (f >= '0' && f <= '7'); }

int is_space(char c) { return (c == ' ' || c == '\t' || c == '\n'); }

int is_alpha(int c) { return (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F'); }

int is_xdigit(char c) { return (is_digit(c) || is_alpha(c)); }

char to_lower(char c) {
  if (c >= 'A' && c <= 'Z') {
    return c + ('a' - 'A');
  }
  return c;
}

long char_to_int(const char **f) {
  long result = 0;
  int sign = 1;

  if (**f == '+') {
    sign = 1;
    (*f)++;
  } else if (**f == '-') {
    sign = -1;
    (*f)++;
  }

  while (is_digit((unsigned char)**f)) {
    result = result * 10 + (**f - '0');
    (*f)++;
  }
  return result * sign;
}

struct format_specifier parse_format_string(const char **format) {
  struct format_specifier format_specifier = {0};
  const char *f = *format;

  while (*f && !format_specifier.specifier) {
    if (*f == '%') {
      f++;

      if (*f == '*') {
        format_specifier.suppress = 1;
        f++;
      }

      format_specifier.width = char_to_int(&f);

      char length[] = "hlL";
      while (s21_strchr(length, *f)) {
        if (*f == 'h') {
          format_specifier.length_h++;
        }
        if (*f == 'l') {
          format_specifier.length_l++;
        }
        if (*f == 'L') {
          format_specifier.length_L++;
        }
        f++;
      }

      char specifiers[] = "cdieEfgGosuxXpn";
      if (s21_strchr(specifiers, *f)) {
        format_specifier.specifier = *f;
        f++;
      }
    } else {
      f++;
    }
  }
  *format = f;
  if (check_length_specif(&format_specifier)) {
    format_specifier.specifier = 0;
  }
  return format_specifier;
}

int check_length_specif(struct format_specifier *format_specifier) {
  int check = 0;
  if ((*format_specifier).length_L) {
    if ((*format_specifier).length_h + (*format_specifier).length_l != 0) {
      check++;
    }
    char L[] = "dueEfgG";
    if (!s21_strchr(L, (*format_specifier).specifier)) {
      check++;
    }
  }

  if ((*format_specifier).length_l) {
    if ((*format_specifier).length_h + (*format_specifier).length_L != 0) {
      check++;
    }
    char l[] = "idfgGeEouxXcs";
    if (!s21_strchr(l, (*format_specifier).specifier)) {
      check++;
    }
  }

  if ((*format_specifier).length_h) {
    if ((*format_specifier).length_l + (*format_specifier).length_L != 0) {
      check++;
    }
    char h[] = " idouxX";
    if (!s21_strchr(h, (*format_specifier).specifier)) {
      check++;
    }
  }
  return check;
}

int get_base(const char *str) {
  int base = 10;
  int flag = 0;

  if (flag == 0 &&
      (s21_strncmp(str, "0x", 2) == 0 || s21_strncmp(str, "0X", 2) == 0)) {
    base = 16;
    flag = 1;
  }

  if (flag == 0 && (str[0] == '0')) {
    base = 8;
    flag = 1;
  }

  return base;
}

int is_empty_string(const char *str) { return str == S21_NULL || *str == '\0'; }

void skip_whitespace(const char **str) {
  while (is_space(**str)) {
    (*str)++;
  }
}

int is_only_whitespace(const char *str) {
  int flag = 1;
  while (*str) {
    if (!is_space(*str)) {
      flag = 0;
    }
    str++;
  }
  return flag;
}

void convert_int(format_specifier *fs, int *count, va_list *args,
                 const char **s) {
  const char *str = *s;

  if (fs->length_l == 1) {
    long int temp = (long int)parse_integer(&str, *fs);
    if (!fs->suppress) {
      long int *int_ptr = va_arg(*args, long int *);
      *(int_ptr) = temp;
      *count += 1;
    }
  } else if (fs->length_L == 1) {
    long long int temp = (long long int)parse_integer(&str, *fs);
    if (!fs->suppress) {
      long long int *int_ptr = va_arg(*args, long long int *);
      *(int_ptr) = temp;
      *count += 1;
    }
  } else {
    int temp = (int)parse_integer(&str, *fs);
    if (!fs->suppress) {
      int *int_ptr = va_arg(*args, int *);
      *(int_ptr) = temp;
      *count += 1;
    }
  }

  *s = str;
}

void convert_uint(format_specifier *fs, int *count, va_list *args,
                  const char **s, int base) {
  const char *str = *s;

  if (fs->length_l == 1) {
    unsigned long int temp = (unsigned long int)parse_uint(&str, base, *fs);
    if (!fs->suppress) {
      unsigned long int *int_ptr = va_arg(*args, unsigned long int *);
      *(int_ptr) = temp;
      *count += 1;
    }
  } else if (fs->length_L == 1) {
    unsigned long long int temp =
        (unsigned long long int)parse_uint(&str, base, *fs);
    if (!fs->suppress) {
      unsigned long long int *int_ptr = va_arg(*args, unsigned long long int *);
      *(int_ptr) = temp;
      *count += 1;
    }
  } else {
    unsigned int temp = (unsigned int)parse_uint(&str, base, *fs);
    if (!fs->suppress) {
      unsigned int *int_ptr = va_arg(*args, unsigned int *);
      *(int_ptr) = temp;
      *count += 1;
    }
  }

  *s = str;
}

void convert_double(format_specifier *fs, int *count, va_list *args,
                    const char **s) {
  const char *str = *s;

  if (fs->length_l == 1) {
    double temp = (double)parse_double(&str, *fs);
    if (!fs->suppress) {
      double *double_ptr = va_arg(*args, double *);
      *(double_ptr) = temp;
      *count += 1;
    }
  } else if (fs->length_L == 1) {
    long double temp = (long double)parse_double(&str, *fs);
    if (!fs->suppress) {
      long double *double_ptr = va_arg(*args, long double *);
      *(double_ptr) = temp;
      *count += 1;
    }
  } else {
    float temp = (float)parse_double(&str, *fs);
    if (!fs->suppress) {
      float *double_ptr = va_arg(*args, float *);
      *(double_ptr) = temp;
      *count += 1;
    }
  }

  *s = str;
}

void parse_string_flag(format_specifier *fs, int *count, va_list *args,
                       const char **s) {
  const char *str = *s;

  if (!fs->suppress) {
    char *str_ptr = va_arg(*args, char *);
    if (fs->width != 0) {
      for (int i = 0; i < fs->width; i++) {
        *str_ptr++ = *str++;
      }
      *count += 1;
    } else {
      while (*str && !is_space(*str)) {
        *str_ptr++ = *str++;
      }
      *count += 1;
    }
  } else {
    while (*str && !is_space(*str)) {
      str++;
    }
  }

  *s = str;
}

void parse_char_flag(format_specifier *fs, int *count, va_list *args,
                     const char **s) {
  const char *str = *s;

  if (fs->suppress) {
    str++;
  } else {
    if (*count != 0 && is_space(*str)) {
      skip_whitespace(&str);
    }

    char *char_ptr = va_arg(*args, char *);
    *char_ptr = *str++;
    *count += 1;
  }

  *s = str;
}

void parse_pointer_flag(format_specifier *fs, int *count, va_list *args,
                        const char **s) {
  const char *str = *s;

  if (!fs->suppress) {
    unsigned long long int ptr_value = 0;
    void **ptr_ptr = va_arg(*args, void **);

    format_specifier ffs = {0};
    ffs.length_l++;
    ptr_value = parse_uint(&str, 16, ffs);

    *ptr_ptr = (void *)ptr_value;

    *count += 1;
  }

  *s = str;
}

void parse_i_flag(format_specifier *fs, int *count, va_list *args,
                  const char **s) {
  const char *str = *s;

  int base = get_base(str);
  int temp = parse_uint(&str, base, *fs);
  if (!fs->suppress) {
    int *int_ptr = va_arg(*args, int *);
    *int_ptr = temp;
    *count += 1;
  }

  *s = str;
}

void parse_number_flag(va_list *args, const char **str, const char **s) {
  int *count_ptr = va_arg(*args, int *);
  *count_ptr = (int)(*s - *str);
}

void process_flags(format_specifier *fs, int *count, va_list *args,
                   const char **s, const char **str) {
  const char *ptr_s = *s;
  const char *ptr_str = *str;

  switch (fs->specifier) {
    case 'i': {
      parse_i_flag(fs, count, args, &ptr_s);
      break;
    }
    case 'p': {
      parse_pointer_flag(fs, count, args, &ptr_s);
      break;
    }
    case 'n': {
      parse_number_flag(args, &ptr_str, &ptr_s);
      break;
    }
    case 'd': {
      convert_int(fs, count, args, &ptr_s);
      break;
    }
    case 'u': {
      convert_uint(fs, count, args, &ptr_s, 10);
      break;
    }
    case 'x':
    case 'X': {
      convert_uint(fs, count, args, &ptr_s, 16);
      break;
    }
    case 'o': {
      convert_uint(fs, count, args, &ptr_s, 8);
      break;
    }
    case 'f':
    case 'g':
    case 'G':
    case 'e':
    case 'E': {
      convert_double(fs, count, args, &ptr_s);
      break;
    }
    case 's': {
      parse_string_flag(fs, count, args, &ptr_s);
      break;
    }
    case 'c': {
      parse_char_flag(fs, count, args, &ptr_s);
      break;
    }
  }
  *s = ptr_s;
}

int s21_sscanf(const char *str, const char *format, ...) {
  va_list args;
  va_start(args, format);
  const char *f = format;
  const char *s = str;
  int count = 0;
  int flag = 0;

  if (is_only_whitespace(s) || is_empty_string(s)) flag = -1;

  while (flag == 0 && *f) {
    format_specifier fs = {0};

    if (*f == '%') {
      fs = parse_format_string(&f);
    } else if (*f == *s) {
      f++;
      s++;
    } else if (fs.specifier == 0) {
      f++;
    }

    if (fs.specifier != 0) {
      process_flags(&fs, &count, &args, &s, &str);
    }
  }

  if (flag == -1) count = -1;
  va_end(args);
  return count;
}
