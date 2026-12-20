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
}

// вывод строки в одинарных кавычках или EMPTY если строка пустая
void print_string(const char *str)
{
#ifdef DEBUG
    printf("RESULT STRING: ");
#endif
    printf("'%s'\n", str);
}

// вводит строку
int input_string(char *str)
{
    int rc = OK;
#ifdef DEBUG
    printf("INPUT STRING: ");
#endif
    if (fgets(str, MAX_LEN_STRING + 1, stdin) == NULL)
    {
        rc = ERROR_INPUT;
    }

    else if (str[get_length_string(str) - 1] == '\n')
    {
        str[get_length_string(str) - 1] = '\0';
    }

#ifdef DEBUG
    printf("LEN STRING = %zu\nstring = '%s'\n", get_length_string(str), str);
#endif
    if (str[0] == '\0')
    {
        rc = ERROR_RANGE;
    }

    return rc;
}
