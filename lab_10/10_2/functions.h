#ifndef FUNCTIONS_H__
#define FUNCTIONS_H__

#include "constants.h"

#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>


// возразает абсолютное значение числа
double myabs(double number);

// находит площадь треугольников
void find_square(struct triangle tri[], size_t count_tri, double square[], size_t *count_square);

// равняются ли два числа
bool is_equal(double a, double b);

#endif // FUNCTIONS_H__
