#ifndef IO_H__
#define IO_H__

#include <stddef.h>
#include <string.h>
#include "constants.h"

// Вывод ошибок по коду
void print_error(int rc);

// ввод данных
int input_data(size_t *count_students, struct student students[]);

// вывод информации о студентах
void print_students(struct student students[], size_t count_students);

#endif
