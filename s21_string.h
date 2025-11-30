#ifndef S21_STRING_H
#define S21_STRING_H

#include <stdio.h>
#include <stdlib.h>

#include "s21_sprintf.h"
#include "s21_sscanf.h"
#define ARR_SIZE 512

#define s21_size_t unsigned long long
#define S21_NULL (void *)0

// функции копирования и sprintf
void *s21_memcpy(void *dest, const void *src, s21_size_t n);
char *s21_strncpy(char *dest, const char *src, s21_size_t n);
void *s21_memset(void *str, int c, s21_size_t n);
char *s21_strcpy(char *dest, const char *src);

// функции поиска idellbel
void *s21_memchr(const void *arr, int c, s21_size_t n);
char *s21_strchr(const char *str, int ch);
char *s21_strrchr(const char *str, int ch);
char *s21_strstr(const char *strB, const char *strA);
char *s21_strpbrk(const char *str, const char *sym);

// функции ошибок и вычисления carleeme
char *s21_strerror(int errnum);
s21_size_t s21_strlen(const char *str);
char *s21_strncat(char *destination, const char *source, s21_size_t num);
char *s21_strtok(char *str, const char *delim);

// функции сравнения и вычисления fondapho
s21_size_t s21_strcspn(const char *str1, const char *str2);
int s21_strncmp(const char *str1, const char *str2, s21_size_t n);
int s21_strcmp(const char *str1, const char *str2);
int s21_memcmp(const void *str1, const void *str2, s21_size_t n);

// функции C# stephenp
void *s21_to_upper(const char *str);
void *s21_to_lower(const char *str);
void *s21_insert(const char *src, const char *str, s21_size_t start_index);
void *s21_trim(const char *src, const char *trim_chars);

#endif
