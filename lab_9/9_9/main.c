#include <stdio.h>
#include <stdbool.h>
#include <stddef.h>

#define MAX_LEN_STRING 63
#define OK 0
#define ERROR_INPUT 1
#define ERROR_RANGE 2
#define PUNCT_SYMBOLS ".,!?"

// фукнция возращает длину строки или максимальную возможную длину строки
size_t get_length_string(const char *str)
{
    size_t index = 0;
    while (index < MAX_LEN_STRING && str[index] != '\0')
    {
        index++;
    }
    return index;
}

// проверяет есть ли символ в строке
bool in_string(char symbol, char str[])
{
    bool find = false;
    for (size_t i = 0; !find && i < get_length_string(str); ++i)
    {
        if (str[i] == symbol)
        {
            find = true;
        }
    }
    return find;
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

    return rc;
}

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

// сдвиг влево строки
void left_shift(char str[])
{
    size_t index = 0;
    while (str[index + 1] != '\0')
    {
        str[index] = str[index + 1];
        index++;
    }
    str[index] = '\0';
}

// удаляет двойные пробелы в строке
void del_dubl_spaces(char str[])
{
    size_t index = 0;
    while (str[index] != '\0')
    {
        if (str[index] == ' ' && str[index + 1] == ' ')
        {
            left_shift(str + index + 1);
            index--;
        }
        index++;
    }
}

// удаляет пробелы с начала и конца строки, дублирующие пробелы, убирает пробелы между словами и пунктуацией
void set_string(char str[])
{
    if (get_length_string(str) > 0)
    {
        del_dubl_spaces(str);
#ifdef DEBUG
        printf("string after del dubl: %s\n", str);
#endif
        if (str[0] == ' ')
        {
            left_shift(str);
        }
        if (get_length_string(str) > 0 && str[get_length_string(str) - 1] == ' ')
        {
            str[get_length_string(str) - 1] = '\0';
        }
        if (get_length_string(str) > 0)
        {
            size_t index = get_length_string(str) - 1;
            while (index > 0)
            {
                if (get_length_string(str) > 0 && in_string(str[index], PUNCT_SYMBOLS) && str[index - 1] == ' ')
                {
                    left_shift(str + index - 1);
                }
                index--;
            }
        }
    }
}

int main(void)
{
    int rc;
    char str[MAX_LEN_STRING + 1];

    rc = input_string(str);

    if (rc == OK)
    {
        set_string(str);
        printf("'%s'", str);
    }

#ifdef DEBUG
    print_error(rc);
#endif

    return rc;
}
