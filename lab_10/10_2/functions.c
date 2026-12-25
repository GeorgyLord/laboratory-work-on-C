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

// проверяет существует ли треугольник с такими сторонами
bool exit_triangle(double a, double b, double c)
{
    int rc = true;
    if (a + b <= c)
    {
        rc = false;
    }
    if (a + c <= b)
    {
        rc = false;
    }
    if (c + b <= a)
    {
        rc = false;
    }
    return rc;
}

// высчитывает площадь треугольника по трем сторонам
double square_triangle(double a, double b, double c)
{
    double p = (a + b + c) / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

// находит площадь треугольников
void find_square(struct triangle tri[], size_t count_tri, double square[], size_t *count_square)
{
    *count_square = 0;
    for (size_t i = 0; i < count_tri; ++i)
    {
        if (exit_triangle(tri[i].a, tri[i].b, tri[i].c))
        {
            square[*count_square] = square_triangle(tri[i].a, tri[i].b, tri[i].c);
            *count_square += 1;
        }
    }
}
