
#include <stdio.h>
#include <stdbool.h>
#include <stddef.h>


#define MAX_LEN_STRING 63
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

#ifdef DEBUG
    printf("LEN STRING = %zu\nstring = '%s'\n", get_length_string(str), str);
#endif

    return rc;
}

// разделяет строку на слова и заносит индексы слов в массив
void split_string(char str[], size_t index_words[], size_t *count_words)
{
    *count_words = 0;
    if (str != NULL)
    {
#ifdef DEBUG
        printf("str != NULL\n");
#endif
        size_t index = 0;
        bool was_spaces_symbols = true;
        while (str[index] != '\0')
        {
            if (!in_string(str[index], SPACE_SYMBOLS) && was_spaces_symbols)
            {
                was_spaces_symbols = false;
                index_words[*count_words] = index;
                *count_words += 1;
            }
            else if (in_string(str[index], SPACE_SYMBOLS))
            {
                str[index] = '\0';
                was_spaces_symbols = true;
            }
            index++;
        }
    }
}

// проверяет, равняется ли строка числом в 10 системе счисления
bool is_number(char str[])
{
    bool it_is_number = true;
    size_t i =0;
    if (str[0] == '-' || str[0]=='+')
    {
        i=1;
        if (get_length_string(str) == 1)
        {
            it_is_number = false;
        }
    }
    for (; it_is_number && i < get_length_string(str); ++i)
    {
        if (!('0' <= str[i] && str[i] <= '9'))
        {
            it_is_number = false;
        }
    }
    return it_is_number;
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

int main(void)
{
    int rc;
    char str[MAX_LEN_STRING + 1];
    size_t index_words[MAX_LEN_STRING / 2 + 1];
    size_t count_words;

    rc = input_string(str);

    if (rc == OK)
    {
        split_string(str, index_words, &count_words);

        size_t count_numbers = 0;
        for (size_t i = 0; i < count_words; ++i)
        {
            if (is_number(index_words[i] + str))
            {
                count_numbers++;
            }
        }
#ifdef DEBUG
            printf("COUNT NUMBERS:\n");
#endif
        printf("%zu\n", count_numbers);
    }

#ifdef DEBUG
    print_error(rc);
#endif

    return rc;
}
