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

// оставляет в списке только точки лежащие на окружности
void only_in_circle(size_t *n, struct point p[], float radius)
{
    size_t index = 0;

    while (index < *n)
    {
        // printf("%zu/%zu\n", index, *n);
        double dist = sqrt(pow((double)p[index].x, 2) + pow((double)p[index].y, 2));
#ifdef DEBUG
        printf("DIST = %.10lf DELTA=%.10lf \n", dist, myabs(dist - radius));
#endif
        if (myabs(dist - radius) > EPSILON)
        {
            *n -= 1;
            size_t index2 = index;
            while (index2 < *n)
            {
                p[index2] = p[index2 + 1];
                index2++;
            }
            index--;
        }
        index++;
    }
    printf("EXIT INDEX = %zu\n", index);
}
