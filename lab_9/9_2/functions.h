#ifndef FUNCTIONS_H__
#define FUNCTIONS_H__

// Вывод ошибок по коду
void print_error(int);

// ввод строки. возращает количество введеных пользователем символов (может быть больше максимального размера строки)
int input_string(char *str, const size_t max_size_string, size_t *count_input_char);

// функция превращает все символы в строчные
char *lower(char *str, const size_t max_size_string);

// проверяет является ли символ латинским символом
bool is_lat_char(char ch);

#endif // FUNCTIONS_H__
