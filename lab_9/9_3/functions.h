#ifndef FUNCTIONS_H__
#define FUNCTIONS_H__

#include <stdio.h>
#include <string.h>
#include <stdbool.h>

// Вывод ошибок по коду
void print_error(int);

// ввод строки. возращает количество введеных пользователем символов (может быть больше максимального размера строки)
int input_string(char *str, const size_t max_size_string, size_t *count_input_char);

// функция превращает все символы в строчные
char *lower(char *str, const size_t max_size_string);

// проверяет является ли символ латинским символом
bool is_lat_char(char ch);

// ввод 3-х строк
int input_3_strings(char *str1, char *str2, char *str3);

// вывод строки в одинарных кавычках или EMPTY если строка пустая
void print_string(const char *str);

// заменяет в str1 все вхожения str2 на  str3
void replace_string(char *str1, char *str2, char *str3);

#endif // FUNCTIONS_H__
