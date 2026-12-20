#include "functions.h"

#include <ctype.h>
#include <stdbool.h>
#include "constants.h"

// возразает абсолютное значение числа
int myabs(const int number)
{
    return number >= 0 ? number : -number;
}

// определяет минимальное из двух чисел
size_t min(size_t number1, size_t number2)
{
    return number1 < number2 ? number1 : number2;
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

// правосторонний сдвиг строки начиная с определенного места
void string_right_shift(char *ch)
{
    size_t len = get_length_string(ch);
    for (size_t i = len + 1; i > 0; i--)
    {
        ch[i] = ch[i - 1];
    }
}

// левосторонний сдвиг строки начиная с определенного места
void string_left_shift(char *ch)
{
#ifdef DEBUG
    printf("[DEBUG] Start left shifting string = '%s'\n", ch);
#endif

    size_t current_index = 0;
    while (ch[current_index + 1] != '\0')
    {
        ch[current_index] = ch[current_index + 1];
        current_index++;
    }
    ch[current_index] = '\0';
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

// удаляет пробельные символы сначала и с конца строки
void trim(char *str)
{
    // delete char on front string
    while (isspace(str[0]) != 0)
    {
        string_left_shift(str);
    }

    // delete char on back string
    size_t string_length = get_length_string(str);
    if (string_length > 0)
    {
        size_t index = string_length - 1;
        while (isspace(str[index]) != 0)
        {
            str[index] = '\0';
            index--;
        }
    }
}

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

// подсчитывает количество цифр в числе
size_t number_digits(size_t number)
{
    size_t count = 0;
    while (number > 0)
    {
        count++;
        number /= 10;
    }
    return count;
}

// алгоритм RLE
void rle(char *str)
{
    size_t index = 0;
    while (str[index] != '\0')
    {
        char current_char = str[index];
        size_t index2 = index + 1;
        while (str[index2] == current_char)
        {
            index2++;
        }

        // количество повторяющихся символов
        size_t count_chars = index2 - index;
        // количество цифр в этом числе
        size_t count_digits = number_digits(count_chars);
        size_t new_len = count_digits + 1;

        if (count_chars < new_len)
        {
            for (size_t i = 0; i < new_len - count_chars; i++)
            {
                string_right_shift(str + index);
            }
        }
        else if (count_chars > new_len)
        {
            // Убираем лишние повторяющиеся символы
            for (size_t i = 0; i < count_chars - new_len; i++)
            {
                string_left_shift(str + index + 1);
            }
        }

        // запись цифры числа справа налево
        size_t temp_count = count_chars;
        for (size_t i = count_digits; i > 0; i--)
        {
            str[index + i - 1] = (char)('0' + (temp_count % 10));
            temp_count /= 10;
        }
        str[index + count_digits] = current_char;
        index += new_len;
    }
}

// проверяет на валидность строки, типо не должно быть только печатные символы
bool valid_string(char *str)
{
    bool flag = true;
    if (str == NULL || str[0] == '\0')
    {
        flag = false;
    }


    size_t index = 0;
    while (flag && str[index] != '\0')
    {
        if (index >= MAX_LEN_STRING)
        {
            flag = false;
        }

        if (isprint((unsigned char)str[index]) == 0)
        {
            flag = false;
        }

        index++;
    }

    return flag;
}

// высчитывает расстояние Хэмминга
size_t dist_haming(char str[], char str2[])
{
    size_t count = 0;
    if (get_length_string(str) == get_length_string(str2))
    {
        for (size_t i = 0; i < get_length_string(str); ++i)
        {
            if (str[i] != str2[i])
            {

                count++;
            }
        }
    }
    return count;
}
