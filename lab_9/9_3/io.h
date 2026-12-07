#ifndef IO_H__
#define IO_H__

#include <stddef.h>
#include <string.h>
// #include "functions.h"

// вывод строки в одинарных кавычках или EMPTY если строка пустая
void print_string(const char *str);

// ввод 3-х строк
int input_3_strings(char *str1, char *str2, char *str3);

// Вывод ошибок по коду
void print_error(int rc);

// вводит строки
int input_string(char *str, const size_t max_size_string, size_t *count_input_char);

#endif
