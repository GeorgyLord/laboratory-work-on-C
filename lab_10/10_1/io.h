#ifndef IO_H__
#define IO_H__

#include <stddef.h>
#include <string.h>
#include "constants.h"
// #include "functions.h"

// Вывод ошибок по коду
void print_error(int rc);

// ввод данных
int input_data(size_t *n, struct point p[], double *radius);

// вывод структуры
void print_data(size_t n, struct point p[]);


#endif
