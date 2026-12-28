#ifndef FUNCTIONS_H__
#define FUNCTIONS_H__

#include "constants.h"

#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
#include <stddef.h>


// возразает абсолютное значение числа
double myabs(double number);

// равняются ли два числа
bool is_equal(double a, double b);

// считает среднее значение элементов массива
float avarage(int array[], size_t size_array);

// считает длину строки
size_t len_str(char str[]);

// сортировка студентов по среднему баллу
void sort_students(struct student students[], size_t count_students);

// заполняет массив новых студентов
void set_new_student(struct student st[], size_t cou_st, struct student nst[], size_t *cou_nst);

#endif // FUNCTIONS_H__
