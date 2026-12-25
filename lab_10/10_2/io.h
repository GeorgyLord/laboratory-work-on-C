#ifndef IO_H__
#define IO_H__

#include <stddef.h>
#include <string.h>
#include "constants.h"

// Вывод ошибок по коду
void print_error(int rc);

// ввод данных
int input_data(struct triangle tri[], size_t *count_tri);

#endif
