#include "functions.h"

#include <math.h>

#include <ctype.h>
#include <stdbool.h>
#include "constants.h"

// возразает абсолютное значение числа
double myabs(double number)
{
    return number >= 0 ? number : -number;
}

// считает среднее значение элементов массива
float avarage(int array[], size_t size_array)
{
    float result = 0;
    for(size_t i=0;i<size_array;++i)
    {
        result += array[i];
    }
    return result / size_array;
}

// определяет минимальное из двух чисел
size_t min(size_t number1, size_t number2)
{
    return number1 < number2 ? number1 : number2;
}

// равняются ли два числа
bool is_equal(double a, double b)
{
    return myabs(a-b) <= EPSILON ? true : false;
}

// считает длину строки
size_t len_str(char str[])
{
    size_t index=0;
    while (str[index] != '\0')
    {
        index++;
    }
    return index;
}

// сортировка студентов по среднему баллу
void sort_students(struct student students[], size_t count_students)
{
    struct student temp;
    for(size_t i = 0; i < count_students - 1; ++i)
    {
        for(size_t j = 0; j < count_students - 1 - i; ++j)
        {
            if (avarage(students[j].marks, 4) < avarage(students[j+1].marks, 4))
            {
                temp = students[j];
                students[j] = students[j+1];
                students[j+1] = temp;
            }
        }
    }
}

// проверяет состоит ли массив только из 3 4 5
bool only_3_4_5(int array[], size_t size_array)
{
    bool rc = true;
    for(size_t i=0;rc && i<size_array;++i)
    {
        if (array[i] < 3 || array[i] > 5)
        {
            rc = false;
        }
    }
    return rc;
}

// заполняет массив новых студентов
void set_new_student(struct student st[], size_t cou_st, struct student nst[], size_t *cou_nst)
{
    *cou_nst = 0;
    for (size_t i =0;i<cou_st;i++)
    {
        if (only_3_4_5(st[i].marks, 4))
        {
            nst[*cou_nst] = st[i];
            *cou_nst += 1;
        }
    }
}

