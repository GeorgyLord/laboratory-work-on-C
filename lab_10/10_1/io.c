#include "io.h"

#include <stdio.h>

#include "functions.h"
#include "constants.h"

// Вывод ошибок по коду
void print_error(int rc)
{
    if (rc == ERROR_INPUT)
    {
        printf("IO\n");
    }
    else if (rc == ERROR_RANGE)
    {
        printf("RANGE\n");
    }
    else if (rc == ERROR_UNKNOWN)
    {
        printf("UNKNOWN\n");
    }
}

int input_data(size_t *n, struct point p[], double *radius)
{
    int rc = OK;
#ifdef DEBUG
    printf("INPUT COUNT POINTS: ");
#endif
    if (scanf("%zu", n) != 1)
    {
        rc = ERROR_INPUT;
    }
    else if (*n > MAX_COUNT_POINT || *n == 0)
    {
        rc = ERROR_RANGE;
    }

    if (rc == OK)
    {
        for (size_t i = 0; i < *n; i++)
        {
            if (scanf("%lf%lf", &p[i].x, &p[i].y) != 2)
            {
                rc = ERROR_INPUT;
            }
        }
    }
    if (rc == OK)
    {
        if (scanf("%lf", radius) != 1)
        {
            rc = ERROR_INPUT;
        }
        else if (*radius <= 0)
        {
            rc = ERROR_RANGE;
        }
    }

    return rc;
}

// вывод структуры
void print_data(size_t n, struct point p[])
{
    for (size_t i = 0; i < n; ++i)
    {
        printf("%f %f\n", p[i].x, p[i].y);
    }
}


