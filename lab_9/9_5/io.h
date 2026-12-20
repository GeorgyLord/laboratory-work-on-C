#ifndef IO_H__
#define IO_H__

#include <stddef.h>
#include <string.h>
// #include "functions.h"

// вывод строки в одинарных кавычках или EMPTY если строка пустая
void print_string(const char *str);

// Вывод ошибок по коду
void print_error(int rc);

// вводит строку
int input_string(char *str);

#endif
