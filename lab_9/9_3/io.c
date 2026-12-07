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

// вводит строки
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
    size_t count_input_char = 0;

    rc = input_string(str1, MAX_LEN_STRING * MAX_LEN_STRING, &count_input_char);
#ifdef DEBUG
    printf("RC = %d count_chars = %zu\n", rc, count_input_char);
#endif
    if (count_input_char == 0)
    {
        rc = EMPTY_STRING;
    }
    if (rc == OK)
    {
        rc = input_string(str2, MAX_LEN_STRING, &count_input_char);
        if (count_input_char == 0)
        {
            rc = EMPTY_STRING;
        }
    }
    if (rc == OK)
    {
        rc = input_string(str3, MAX_LEN_STRING, &count_input_char);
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

