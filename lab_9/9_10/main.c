#include <stdio.h>
#include <stdbool.h>
#include <stddef.h>

#define MAX_LEN_STRING 63
#define OK 0
#define ERROR_INPUT 1
#define ERROR_RANGE 2
#define PUNCT_SYMBOLS ".,!?"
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

// удаляет пробелы с начала и конца строки, дублирующие пробелы
void set_string(char str[])
{
    if (get_length_string(str) > 0)
    {
        del_dubl_spaces(str);
        if (str[0] == ' ')
        {
            left_shift(str);
        }
        if (get_length_string(str) > 0 && str[get_length_string(str) - 1] == ' ')
        {
            str[get_length_string(str) - 1] = '\0';
        }
    }
}

// разделение строк
void split(char str[], size_t index_words[], size_t *count_words)
{
    size_t index = 0;
    *count_words = 0;
    bool was_space = true;
    while (str[index] != '\0')
    {
        if (!in_string(str[index], SPACE_SYMBOLS))
        {
            if (was_space)
            {
                index_words[*count_words] = index;
                *count_words += 1;
            }
            was_space = false;
        }
        else
        {
            str[index] = '\0';
            was_space = true;
        }
        index++;
    }
}

// добавляет в новую строку только слова которые имеют четный размер
void process(char new_str[], char str[], size_t index_words[], size_t count_words)
{
    size_t insert_index = 0;
    bool insert_first = false;
    for (size_t i = 0; i < count_words; ++i)
    {
        // printf("STRING %s LEN STRING = %zu\n", str + index_words[i], get_length_string(str + index_words[i]));
        if (get_length_string(str + index_words[i]) % 2 == 0)
        {
            if (insert_first)
            {
                new_str[insert_index] = ' ';
                insert_index++;
            }
            size_t index = 0;
            while (str[index_words[i] + index] != '\0')
            {
                new_str[insert_index] = str[index_words[i] + index];
                insert_index++;
                index++;
            }
            insert_first = true;
        }
    }
}

int main(void)
{
    int rc;
    char str[MAX_LEN_STRING + 1] = "";
    char new_str[MAX_LEN_STRING + 1] = "";
    size_t index_words[MAX_LEN_STRING / 2 + 1];
    size_t count_words = 0;

    rc = input_string(str);

    if (rc == OK)
    {
        set_string(str);
        split(str, index_words, &count_words);
#ifdef DEBUG
        printf("COUNT WORDS = %zu\n", count_words);
        for (size_t i = 0; i < count_words; ++i)
        {
            printf("%zu - %s\n", i, str + index_words[i]);
        }
#endif
        process(new_str, str, index_words, count_words);
        printf("'%s'", new_str);
    }

#ifdef DEBUG
    print_error(rc);
#endif

    return rc;
}
