#include "functions.h"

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

// проверяет является ли символ латинским символом
bool is_lat_char(char ch)
{
    if ((ch >= 65 && ch <= 90) || (ch >= 97 && ch <= 122))
    {
        return true;
    }
    return false;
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
