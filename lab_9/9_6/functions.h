#ifndef FUNCTIONS_H__
#define FUNCTIONS_H__

#include "constants.h"

#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>


// определяет минимальное из двух чисел
size_t min(size_t number1, size_t number2);

// фукнция возращает длину строки или максимальную возможную длину строки
size_t get_length_string(const char *str);

// алгоритм RLE
void rle(char *str);

// проверяет на валидность строки, типо не должно быть только печатные символы
bool valid_string(char *str);

// высчитывает расстояние Хэмминга
size_t dist_haming(char str[], char str2[]);


#endif // FUNCTIONS_H__
