#include <stdio.h>
#include <stdbool.h>
#include "constants.h"

// Вывод ошибок по коду
void print_error(int rc)
{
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
#ifdef DEBUG
        printf("char = [%c]\n", temp_char);
#endif
        if (*count_input_char + 1 < max_size_string)
        {
            str[*count_input_char] = temp_char;
        }
        *count_input_char += 1;
    }
    str[min(*count_input_char, max_size_string)] = '\0';
#ifdef DEBUG
    printf("RETURN: %d\n", temp_char == EOF ? ERROR_INPUT : OK);
#endif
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
    if ((ch >= 65 && ch <= 90) || (ch >= 97 && ch <= 122)){
        return true;
    }
    return false;
}
