#ifndef FUNCTIONS_H__
#define FUNCTIONS_H__

#include "constants.h"

#include <stdio.h>
#include <string.h>
#include <stdbool.h>


// функция превращает все символы в строчные
char *lower(char *str, const size_t max_size_string);

// проверяет является ли символ латинским символом
bool is_lat_char(char ch);

// заменяет в str1 все вхожения str2 на  str3
void replace_string(char *str1, char *str2, char *str3);

// определяет минимальное из двух чисел
size_t min(size_t number1, size_t number2);

#endif // FUNCTIONS_H__
