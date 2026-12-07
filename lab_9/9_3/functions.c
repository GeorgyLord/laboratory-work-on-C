#include "functions.h"

#include <stdio.h>
#include <string.h>
#include <stdbool.h>

#include "constants.h"

// возразает абсолютное значение числа
int myabs(const int number)
{
    return number >= 0 ? number : -number;
}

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

// определяет минимальное из двух чисел
size_t min(size_t number1, size_t number2)
{
    return number1 < number2 ? number1 : number2;
}

// вводит строки
int input_string(char *str, const size_t max_size_string, size_t *count_input_char)
{
    char temp_char;
    *count_input_char = 0;
    while ((temp_char = getchar()) != '\n' && temp_char != EOF)
    {
        // #ifdef DEBUG
        //         printf("char = [%c]\n", temp_char);
        // #endif
        if (*count_input_char + 1 < max_size_string)
        {
            str[*count_input_char] = temp_char;
        }
        *count_input_char += 1;
    }
    str[min(*count_input_char, max_size_string)] = '\0';
    // #ifdef DEBUG
    //     printf("[input_string] RETURN: %d\n", temp_char == EOF ? ERROR_INPUT : OK);
    // #endif
    return temp_char == EOF ? ERROR_INPUT : OK;
}

// функция превращает все символы в строчные
char *lower(char *str, const size_t max_size_string)
{
    size_t current_index = 0;
    while (str[current_index] != '\0' && current_index < max_size_string)
    {
        if (((unsigned char)str[current_index] >= 65 && (unsigned char)str[current_index] <= 90) || ((unsigned char)str[current_index] >= 128 && (unsigned char)str[current_index] <= 159))
        {
            str[current_index] = (char)((unsigned char)str[current_index] + 32);
        }
        current_index += 1;
    }
    return str;
}

// проверяет является ли символ латинским символом
bool is_lat_char(char ch)
{
    if ((ch >= 65 && ch <= 90) || (ch >= 97 && ch <= 122))
    {
        return true;
    }
    return false;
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

// правосторонний сдвиг строки начиная с определенного места
void string_right_shift(char *ch, size_t count_buffer)
{
    // #ifdef DEBUG
    //     printf("Start right shifting\n");
    // #endif
    size_t current_index = 1;
    char temp = ch[current_index - 1], temp2;
    while (ch[current_index] != '\0' || count_buffer > 0)
    {
        temp2 = ch[current_index];
        ch[current_index] = temp;
        temp = temp2;
        current_index++;
        if (ch[current_index] == '\0')
        {
            count_buffer -= 1;
        }
    }
    ch[current_index] = '\0';
    // #ifdef DEBUG
    //     printf("End right shifting\n");
    // #endif
}

// левосторонний сдвиг строки начиная с определенного места
void string_left_shift(char *ch)
{
    // #ifdef DEBUG
    //     printf("Start left shifting\nstr = %s\n", ch);
    // #endif

    size_t current_index = 0;
    while (ch[current_index + 1] != '\0')
    {
        ch[current_index] = ch[current_index + 1];
        current_index++;
    }
    ch[current_index] = '\0';
    // #ifdef DEBUG
    //     printf("End left shifting\n");
    // #endif
}

// вставка одной строки (str2) в другую с определенного места (str1)
void insert_string(char *str1, char *str2)
{
    size_t current_index = 0;
    while (str2[current_index] != '\0')
    {
        str1[current_index] = str2[current_index];
        current_index++;
    }
}

// заменяет в str1 все вхожения str2 на  str3
void replace_string(char *str1, char *str2, char *str3)
{
#ifdef DEBUG
    printf("START REPLACE SUBSTRINGS\n");
#endif
    size_t index1 = 0;
    size_t size_str1 = strlen(str1);
    size_t size_str2 = strlen(str2);
    size_t size_str3 = strlen(str3);
#ifdef DEBUG
    printf("size_str1 = %zu size_str2 = %zu size_str3 = %zu\n", size_str1, size_str2, size_str3);
    printf("STR1 = `%s`\n", str1);
    printf("STR2 = `%s`\n", str2);
    printf("STR3 = `%s`\n", str3);
#endif
    while (index1 + size_str2 < size_str1 + 1)
    {
#ifdef DEBUG
        printf("INDEX1 = %zu  %zu < %zu\n", index1, index1 + size_str2, size_str1 + 1);
#endif

        size_t index2 = index1;
        bool its_substring = true;

        while (index2 < index1 + size_str2 && its_substring)
        {
            if (str1[index2] != str2[index2 - index1])
            {
                its_substring = false;
            }
            index2++;
        }

        // #ifdef DEBUG
        //         printf("INDEX2 = %zu  its_substring = %s\n", index2, its_substring > 0 ? "true" : "false");
        // #endif

        if (its_substring)
        {
            // сдвигаем оставшуюся часть строки str1 так чтобы можно было вставить str3
            if (size_str3 > size_str2)
            {
                size_t index4 = index1 + size_str3;
                size_t count_right_shift = index4 - index2;
                for (size_t k = 0; k < count_right_shift; ++k)
                {
                    string_right_shift(str1 + index2, size_str3);
                }
                size_str1 += size_str3 - size_str2;
            }
            else if (size_str3 < size_str2)
            {
#ifdef DEBUG
                printf("LEFT SHIFT %zu TIMES  OT %zu\n", (size_t)myabs((int)size_str3 - (int)size_str2), index1 + size_str3);
#endif
                for (size_t k = 0; k < (size_t)myabs((int)size_str3 - (int)size_str2); ++k)
                {
                    string_left_shift(str1 + index1 + size_str3);
                }
            }
#ifdef DEBUG
            printf("STRING1 DO INSERT = %s\n", str1);
#endif
            // вставляем str3
            insert_string(str1 + index1, str3);
#ifdef DEBUG
            printf("UPDATE STRING1 = %s\n", str1);
#endif
            index1 += size_str3 - 1;
        }
        index1++;
    }
}
