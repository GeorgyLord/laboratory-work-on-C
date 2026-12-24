#ifndef FUNCTIONS_H__
#define FUNCTIONS_H__

#include "constants.h"

#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>


// возразает абсолютное значение числа
double myabs(double number);

// оставляет в списке только точки лежащие на окружности
void only_in_circle(size_t *n, struct point p[], float radius);


#endif // FUNCTIONS_H__
