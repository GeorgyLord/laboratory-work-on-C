
#include <stdio.h>
#include <stdbool.h>
#include <stddef.h>

#define MAX_LEN_STRING 63
#define MAX_LEN_WORD 10
#define OK 0
#define ERROR_INPUT 1
#define ERROR_RANGE 2
#define SPACE_SYMBOLS " .,!?"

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

// проверяет равняются ли строки
bool is_equal_strings(char str[], char str2[])
{
    bool equal = true;
    if (get_length_string(str) == get_length_string(str2))
    {
        for (size_t i = 0; equal && i < get_length_string(str); ++i)
        {
            if (str[i] != str2[i])
            {
                equal = false;
            }
        }
    }
    else
    {
        equal = false;
    }
    return equal;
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

// разделяет строку на слова и заносит индексы слов в массив
void split_string(char str[], char words[][MAX_LEN_WORD + 1], size_t *count_words)
{
    *count_words = 0;
    if (str != NULL)
    {
        size_t index = 0;
        size_t inset_index = 0;
        bool was_space = false;
        while (index < get_length_string(str))
        {
            if (in_string(str[index], SPACE_SYMBOLS))
            {

                if (!was_space)
                {
                    words[*count_words][inset_index] = '\0';
                    *count_words += 1;
                }

                was_space = true;
            }
            else
            {
                words[*count_words][inset_index] = str[index];
                inset_index += 1;
                was_space = false;
            }
            index++;
        }
    }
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

int input_strings(char str[], char str2[], char str3[])
{
    int rc = OK;
    rc = input_string(str);
    if (rc == OK)
    {
        rc = input_string(str2);
    }

    if (rc == OK)
    {
        rc = input_string(str3);
    }
    return rc;
}

// вывод слов
void print_words(char words[][MAX_LEN_WORD + 1], size_t count_words)
{
    for (size_t i = 0; i < count_words; ++i)
    {
        printf("%zu - %s\n", i, words[i]);
    }
}

// заменяет все вхождения строки на строку
void process(char str[], char str2[], char str3[])
{
    size_t index = 0;
    while (index < get_length_string(str))
    {
        size_t index2 = index;
        while (index2 < get_length_string(str) && !in_string(str[index2], SPACE_SYMBOLS))
        {
            index2++;
        }
        if (index2 > index)
        {
            bool flag = true;
            for (size_t i = index; i < index2; ++i)
            {
                if (flag && str[i] != str2[i - index])
                {
                    flag = false;
                }
                // printf("%c", str[i]);
            }
            if (flag)
            {
                for (size_t i = index; i < index2; ++i)
                {
                    str[i]=str3[i-index];
                }
            }
            // printf("\n");
        }
        index = index2 + 1;
    }
}

int main(void)
{
    int rc;
    char str[MAX_LEN_STRING + 1], str2[MAX_LEN_WORD + 1], str3[MAX_LEN_STRING + 1];

    rc = input_strings(str, str2, str3);

    if (rc == OK)
    {
        if (get_length_string(str2) != get_length_string(str3))
        {
            rc = ERROR_RANGE;
        }
        else
        {
            process(str, str2, str3);
            printf("'%s'\n", str);
        }
    }

#ifdef DEBUG
    print_error(rc);
#endif

    return rc;
}
