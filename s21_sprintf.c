// kraznysc
#include "s21_string.h"

int s21_sprintf(char *str, const char *format, ...) {
  struct options flags = {0};
  va_list args;
  va_start(args, format);
  char *begin_str = str;

  while (*format) {
    if (*format == '%') {
      format++;

      s21_memset(&flags, 0, sizeof(struct options));

      format = parse_format(format, &flags, args);

      flags.specifier = *format;
      format++;

      char arr[ARR_SIZE] = {'\0'};
      parser_specifier(str, begin_str, flags, arr, args);

      for (int i = 0; arr[i]; i++) {
        *str = arr[i];
        str++;
      }
    } else {
      *str++ = *format;
      format++;
    }
  }

  *str = '\0';
  va_end(args);
  return (str - begin_str);
}

const char *parse_format(const char *format, struct options *flags,
                         va_list args) {
  format = get_flags(format, flags);
  format = get_widht(format, flags, args);
  format = get_precision(format, flags, args);
  format = get_length(format, flags);

  return format;
}

const char *get_flags(const char *format, struct options *flags) {
  while (*format == '-' || *format == '+' || *format == ' ' || *format == '0' ||
         *format == '#') {
    switch (*format) {
      case '-':
        flags->minus = 1;
        break;
      case '+':
        flags->plus = 1;
        break;
      case ' ':
        flags->space = 1;
        break;
      case '#':
        flags->hash = 1;
        break;
      case '0':
        flags->zero = 1;
        break;
    }
    format++;
  }

  flags->space = (flags->space && !flags->plus);
  flags->zero = (flags->zero && !flags->minus);

  return format;
}

const char *get_widht(const char *format, struct options *flags, va_list args) {
  flags->widht = 0;
  if (*format == '*') {
    flags->widht = va_arg(args, int);
    format++;
  }
  while (*format) {
    if ('0' <= *format && *format <= '9') {
      flags->widht *= 10;
      flags->widht += *format - '0';
    } else {
      break;
    }
    format++;
  }
  return format;
}

const char *get_precision(const char *format, struct options *flags,
                          va_list args) {
  if (*format == '.') {
    flags->precision_dot = 1;
    flags->zero = 0;
    format++;
  }
  if (*format == '*') {
    flags->precision_star = va_arg(args, int);
    format++;
  }
  while (*format) {
    if ('0' <= *format && *format <= '9') {
      flags->precision_star *= 10;
      flags->precision_star += *format - '0';
    } else {
      break;
    }
    format++;
  }

  return format;
}

const char *get_length(const char *format, struct options *flags) {
  switch (*format) {
    case 'h':
      flags->length = 'h';
      break;
    case 'l':
      flags->length = 'l';
      break;
    case 'L':
      flags->length = 'L';
      break;
  }

  if (flags->length != 0) format++;
  return format;
}

void caps_lock(char *str) {
  while (*str) {
    if (*str >= 'a' && *str <= 'z') {
      *str = *str - 'a' + 'A';
    }
    str++;
  }
}

void parser_specifier(char *str, char *begin_str, struct options flags,
                      char *arr, va_list args) {
  if (flags.specifier == '%') {
    arr[0] = '%';
  } else if (flags.specifier == 'd' || flags.specifier == 'i') {
    parse_int(flags, arr, args);
  } else if (flags.specifier == 'o') {
    parse_o(flags, arr, args);
  } else if (flags.specifier == 'u') {
    parse_unsigned(flags, arr, args);
  } else if (flags.specifier == 'x') {
    parse_Xx(flags, arr, args);
  } else if (flags.specifier == 'X') {
    parse_Xx(flags, arr, args);
    caps_lock(arr);
  } else if (flags.specifier == 'c') {
    parse_char(flags, arr, args);
  } else if (flags.specifier == 's') {
    parse_string(flags, arr, args);
  } else if (flags.specifier == 'f') {
    parse_float(flags, arr, args);
  } else if (flags.specifier == 'p') {
    parse_pointer(flags, arr, args);
  } else if (flags.specifier == 'e') {
    parse_e(flags, arr, args);
  } else if (flags.specifier == 'E') {
    parse_e(flags, arr, args);
    caps_lock(arr);
  } else if (flags.specifier == 'n') {
    int *n = va_arg(args, int *);
    *n = (int)(str - begin_str);
  }
}

void parse_int(struct options flags, char *arr, va_list args) {
  long int num = 0;
  if (flags.length == 'l') {
    num = (long int)va_arg(args, long int);
  } else if (flags.length == 'h') {
    num = (short)va_arg(args, int);
  } else {
    num = (int)va_arg(args, int);
  }

  whole_numbers_to_string(num, arr, 10);
  work_precision(arr, flags);
  work_flags(arr, flags);
}

void parse_o(struct options flags, char *arr, va_list args) {
  arr[0] = '0';

  unsigned long int num = 0;
  if (flags.length == 'l')
    num = (unsigned long int)va_arg(args, unsigned long int);
  else if (flags.length == 'h')
    num = (unsigned short)va_arg(args, unsigned int);
  else
    num = (unsigned int)va_arg(args, unsigned int);

  whole_numbers_to_string(num, arr + flags.hash, 8);
  work_precision(arr, flags);
  work_flags(arr, flags);
}

// преобразует целое число num в строку и записывает результат в массив arr
void whole_numbers_to_string(long int num, char *arr, int del) {
  char tmp[ARR_SIZE] = {'\0'};
  // установка в пред предпоследнюю позицию так, как может быть space и -
  int idx = ARR_SIZE - 2;

  int flam = 0;  // флаг
  if (num < 0) {
    flam = 1;
    num = -num;
  }

  if (num == 0) tmp[idx] = '0';

  while (num > 0) {
    idx--;
    // digits[num % del] выбирает из строки число остатка от деления
    // num 15 : записывает сначала 51
    char *digits = "0123456789";
    tmp[idx] = digits[num % del];
    num /= del;
  }

  for (int j = 0; tmp[idx]; idx++, j++) {
    if (flam && j == 0) {
      arr[j++] = '-';
    }
    arr[j] = tmp[idx];
  }
}

void parse_unsigned(struct options flags, char *arr, va_list args) {
  unsigned long int num = 0;
  if (flags.length == 'l')
    num = (unsigned long int)va_arg(args, unsigned long int);
  else if (flags.length == 'h')
    num = (unsigned short)va_arg(args, unsigned int);
  else
    num = (unsigned int)va_arg(args, unsigned int);

  unsigned_to_string(num, arr, 10);
  work_precision(arr, flags);
  work_flags(arr, flags);
}

void parse_Xx(struct options flags, char *arr, va_list args) {
  unsigned long int num = 0;
  if (flags.length == 'l')
    num = (unsigned long int)va_arg(args, unsigned long int);
  else if (flags.length == 'h')
    num = (unsigned short)va_arg(args, unsigned int);
  else
    num = (unsigned int)va_arg(args, unsigned int);

  unsigned_to_string(num, arr, 16);
  work_precision(arr, flags);
  if (flags.hash) {
    add_ox(arr, flags);
  }
  work_flags(arr, flags);
}

void add_ox(char *arr, struct options flags) {
  int zero = 0;
  for (int i = 0; arr[i]; i++) {
    if (arr[i] != '0') {
      zero = 1;
    }
  }
  if (zero == 1 || flags.specifier == 'p') {
    int length = s21_strlen(arr);
    char temp[length + 2];

    temp[0] = '0';
    temp[1] = 'x';

    for (int i = 0; i < length; i++) {
      temp[i + 2] = arr[i];
    }

    for (int i = 0; i < length + 2; i++) {
      arr[i] = temp[i];
    }
  }
}

void unsigned_to_string(unsigned long int num, char *arr, int del) {
  char tmp[ARR_SIZE + 1] = {'\0'};
  int idx = ARR_SIZE - 1;
  if (num == 0) {
    tmp[idx] = '0';
    idx--;
  }

  while (num > 0) {
    // digits[num % del] выбирает из строки число остатка от деления
    // num 15 : записывает сначала 51
    char *digits = "0123456789abcdef";  // для вывода e c Xx при большик числах
    tmp[idx] = digits[num % del];
    num /= del;
    idx--;
  }
  // тут число переворачивается
  for (int j = 0; tmp[idx + 1]; idx++, j++) arr[j] = tmp[idx + 1];
}

void parse_pointer(struct options flags, char *arr, va_list args) {
  unsigned_to_string(va_arg(args, long int), arr, 16);
  work_precision(arr, flags);
  add_ox(arr, flags);
  work_flags(arr, flags);
}

void work_precision(char *arr, struct options flags) {
  char tmp[ARR_SIZE] = {'\0'};

  int flap = 0;  // флаг
  int len = s21_strlen(arr);

  if (arr[0] == '-') {
    tmp[0] = '-';
    len--;
    flap = 1;  // отслеживаем знак
  }

  if (flags.precision_star > len) {
    int idx;
    for (idx = flap; idx < flags.precision_star - len + flap; idx++)
      tmp[idx] = '0';

    for (int i = flap; arr[i]; i++, idx++) tmp[idx] = arr[i];

    s21_strcpy(arr, tmp);
  }

  char specifr[] = {'d', 'i', 'o', 'u', 'x', 'X'};
  int res = 0;
  for (s21_size_t i = 0; i < 6; i++) {
    if (specifr[i] == flags.specifier) {
      res = 1;
    }
  }

  if (flags.precision_dot && flags.precision_star == 0 && res == 1 &&
      arr[0] == '0') {
    arr[0] = '\0';
  }
}

void work_flags(char *arr, struct options flags) {
  char tmp[ARR_SIZE + 1] = {'\0'};
  if (flags.plus && flags.specifier != 'u') {
    if (arr[0] == '-') {
      tmp[0] = arr[0];
    } else {
      tmp[0] = '+';
    }

    if (arr[0] == '-') {
      s21_strcpy(tmp + 1, arr + 1);
    } else {
      s21_strcpy(tmp + 1, arr);
    }
    s21_strcpy(arr, tmp);
  } else if (flags.space && arr[0] != '-' && flags.specifier != 'u') {
    tmp[0] = ' ';
    s21_strcpy(tmp + 1, arr);
    s21_strcpy(arr, tmp);
  }
  if (flags.widht > (int)s21_strlen(arr)) {
    int idx = flags.widht - s21_strlen(arr);

    if (!flags.minus) {
      if (flags.zero) {
        s21_memset(tmp, '0', idx);
      } else {
        s21_memset(tmp, ' ', idx);
      }

      s21_strcpy(tmp + idx, arr);
    } else {
      s21_strcpy(tmp, arr);
      s21_memset(tmp + s21_strlen(tmp), ' ', idx);
    }
    s21_strcpy(arr, tmp);
  }
}

void parse_float(struct options flags, char *arr, va_list args) {
  long double num = 0;
  if (flags.length == 'L') {
    num = (long double)va_arg(args, long double);
  } else {
    num = (long double)va_arg(args, double);
  }

  if (!flags.precision_dot) {
    flags.precision_star = 6;
  }
  double_to_string(num, arr, flags);
  work_flags(arr, flags);
}

void double_to_string(long double num, char *arr, struct options flags) {
  char tmp[ARR_SIZE] = {'\0'};
  int idx = ARR_SIZE - 2;
  int flad;
  if (num < 0) {
    flad = 1;
  } else {
    flad = 0;
  }
  if (flad == 1) num = num * -1;
  long double l = 0, r = modfl(num, &l);
  if (flags.precision_star == 0) {
    l = roundl(num);
    r = 0;
  }
  char fractions[ARR_SIZE] = {'\0'};
  for (int i = 0; i < flags.precision_star; i++) {
    r = r * 10;
    fractions[i] = (int)r + '0';
  }
  long long right = roundl(r), left = l;
  if (!right) {
    int a = 0;
    while (a < flags.precision_star) {
      tmp[idx] = '0';
      idx--;
      a++;
    }
  } else {
    for (int i = s21_strlen(fractions); right || i > 0; i--) {
      tmp[idx] = (int)(right % 10 + 0.05) + '0';
      right /= 10;
      idx--;
    }
  }
  if ((flags.precision_dot && flags.precision_star != 0) || (int)r ||
      (!flags.precision_dot && num == 0) || s21_strlen(fractions))
    tmp[idx--] = '.';
  if (!left) {
    tmp[idx] = '0';
    idx--;
  } else {
    while (left) {
      tmp[idx] = (int)(left % 10) + '0';
      left /= 10;
      idx--;
    }
  }
  for (int i = 0; tmp[idx + 1]; i++) {
    if (flad && i == 0) {
      arr[i] = '-';
      i++;
    }
    arr[i] = tmp[idx + 1];
    idx++;
  }
}

void parse_e(struct options flags, char *arr, va_list args) {
  long double num = 0;
  if (flags.length == 'L') {
    num = va_arg(args, long double);
  } else {
    num = va_arg(args, double);
  }
  int pow = 0;
  char znak;

  if ((int)num == 0) {
    znak = '-';
  } else {
    znak = '+';
  }

  if ((int)num - num) {
    while ((int)num == 0) {
      pow++;
      num *= 10;
    }
  } else {
    znak = '+';
  }
  while ((int)num / 10 != 0) {
    pow++;
    num /= 10;
  }

  if (!flags.precision_dot) {
    flags.precision_star = 6;
  }

  double_to_string(num, arr, flags);

  int len = s21_strlen(arr);
  arr[len] = 'e';
  arr[len + 1] = znak;
  arr[len + 3] = pow % 10 + '0';
  pow /= 10;
  arr[len + 2] = pow % 10 + '0';
  arr[len + 4] = '\0';

  work_flags(arr, flags);
}

void parse_char(struct options flags, char *arr, va_list args) {
  char c = va_arg(args, int);
  if (!flags.minus && flags.widht) {
    for (int i = 0; i < flags.widht; i++) {
      arr[i] = ' ';
      if (i == flags.widht - 1) arr[i] = c;
    }
  } else if (flags.widht) {
    arr[0] = c;
    for (int i = 1; i < flags.widht; i++) arr[i] = ' ';
  } else {
    arr[0] = c;
  }
}

void parse_string(struct options flags, char *arr, va_list args) {
  char *str = va_arg(args, char *);
  char tmp[ARR_SIZE] = {'\0'};
  s21_strcpy(tmp, str);
  if (flags.precision_dot) tmp[flags.precision_star] = '\0';

  int sh = flags.widht - s21_strlen(tmp);
  int len = s21_strlen(tmp);

  if (flags.minus && sh > 0) {
    s21_strcpy(arr, tmp);
    s21_memset(arr + len, ' ', sh);
  } else if (sh > 0) {
    s21_memset(arr, ' ', sh);
    s21_strcpy(arr + sh, tmp);
  } else {
    s21_strcpy(arr, tmp);
  }
}
