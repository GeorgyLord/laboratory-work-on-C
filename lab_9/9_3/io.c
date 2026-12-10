#include "io.h"

#include <stdio.h>
#include <string.h>

#include "constants.h"
// #include "functions.h"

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

// вводит строки через getchar
int input_string(char *str, const size_t max_size_string, size_t *count_input_char)
{
    char temp_char;
    *count_input_char = 0;
    while ((temp_char = getchar()) != '\n' && temp_char != EOF)
    {
#ifdef DEBUG
        printf("char = [%c]\n", temp_char);
#endif
        if (*count_input_char + 1 < max_size_string)
        {
            str[*count_input_char] = temp_char;
        }
        *count_input_char += 1;
    }
    if (*count_input_char < max_size_string)
    {
        str[*count_input_char] = '\0';
    }
    else
    {
        str[max_size_string] = '\0';
    }
#ifdef DEBUG
    printf("[input_string] RETURN: %d\n", temp_char == EOF ? ERROR_INPUT : OK);
#endif
    return temp_char == EOF ? ERROR_INPUT : OK;
}

// ввод 3-х строк
int input_3_strings(char *str1, char *str2, char *str3)
{
    int rc = OK;

    if (fgets(str1, MAX_LEN_STRING + 1, stdin) == NULL)
    {
        rc = ERROR_INPUT;
    }
    else
    {
        str1[strlen(str1) - 1] = '\0';
        if (strlen(str1) == 0)
        {
            rc = EMPTY_STRING;
        }
    }
    if (rc == OK)
    {
        if (fgets(str2, MAX_LEN_STRING + 1, stdin) == NULL)
        {
            rc = ERROR_INPUT;
        }
        else
        {
            str2[strlen(str2) - 1] = '\0';
            if (strlen(str2) == 0)
            {
                rc = EMPTY_STRING;
            }
        }
    }
    if (rc == OK)
    {
        if (fgets(str3, MAX_LEN_STRING + 1, stdin) == NULL)
        {
            rc = ERROR_INPUT;
        }
        else
        {
            str3[strlen(str3) - 1] = '\0';
        }
    }
    return rc;
}

// вывод строки в одинарных кавычках или EMPTY если строка пустая
void print_string(const char *str)
{
    if (strlen(str) == 0)
    {
        printf("EMPTY\n");
    }
    else
    {
#ifdef DEBUG
        printf("RESULT STRING: ");
#endif
        printf("'%s'\n", str);
    }
}
