#include "io.h"

#include <stdio.h>
#include <stdbool.h>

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

// ввод данных
int input_data(struct triangle tri[], size_t *count_tri)
{
    int rc = OK;

    bool flag = true;
    while (flag)
    {
        if (scanf("%lf%lf%lf", &tri[*count_tri].a, &tri[*count_tri].b, &tri[*count_tri].c) != 3)
        {
            rc = ERROR_INPUT;
        }
        else if (is_equal(tri[*count_tri].a, 0) && is_equal(tri[*count_tri].b, 0) && is_equal(tri[*count_tri].c, 0))
        {
            flag = false;
        }
        *count_tri += 1;
        if (*count_tri == MAX_TRIANGLE)
        {
            flag = false;
        }
    }

    return rc;
}
