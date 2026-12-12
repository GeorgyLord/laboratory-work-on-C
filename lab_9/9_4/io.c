#include "io.h"

#include <stdio.h>

#include "functions.h"
#include "constants.h"

// Вывод ошибок по коду
void print_error(int rc)
{
    if (rc == EMPTY_STRING)
    {
        printf("EMPTY\n");
    }
    if (rc == ERROR_INPUT)
    {
        printf("IO\n");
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
    else
    {
        str[get_length_string(str)-1]='\0';
    }
    return rc;
}
