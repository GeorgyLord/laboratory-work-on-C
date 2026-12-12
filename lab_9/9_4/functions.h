#ifndef FUNCTIONS_H__
#define FUNCTIONS_H__

#include "constants.h"

#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>


// функция превращает все символы в строчные
char *lower(char *str, const size_t max_size_string);

// проверяет является ли символ латинским символом
bool is_lat_char(char ch);

// заменяет в str1 все вхожения str2 на  str3
void replace_string(char *str1, char *str2, char *str3);

// определяет минимальное из двух чисел
size_t min(size_t number1, size_t number2);

// фукнция возращает длину строки или максимальную возможную длину строки
size_t get_length_string(const char *str);

// удаляет пробельные символы сначала и с конца строки
void trim(char *str);

#endif // FUNCTIONS_H__
