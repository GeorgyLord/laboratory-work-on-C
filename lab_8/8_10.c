#include <stdio.h>
#include <stddef.h>

#define ROWS 10
#define COLUMNS 10
#define OK 0
#define ERROR_INPUT 1
#define ERROR_RANGE 2

// ввод данных
int input_data(size_t *rows, size_t *columns, int matrix[ROWS][COLUMNS])
{
    int rc = OK;

    if (scanf("%zu%zu", rows, columns) != 2)
    {
        rc = ERROR_INPUT;
    }
    else if (*rows == 0 || *columns == 0 || *rows > ROWS || *columns > COLUMNS)
    {
        rc = ERROR_RANGE;
    }
    else
    {
        for (size_t i = 0; i < *rows; ++i)
        {
            for (size_t j = 0; j < *columns; ++j)
            {
                if (scanf("%d", &matrix[i][j]) != 1)
                {
                    rc = ERROR_INPUT;
                }
            }
        }
    }
    return rc;
}

// Вывод ошибок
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

// Вывод матрицы
void print_matrix(size_t rows, size_t columns, int matrix[][COLUMNS])
{
    for (size_t i = 0; i < rows; ++i)
    {
        for (size_t j = 0; j < columns; ++j)
        {
            printf("%7d", matrix[i][j]);
        }
        printf("\n");
    }
}

// Подсчет поличества отрицательных чисел в строке
int count_neg_row(size_t array_size, int array[])
{
    int count = 0;
    for (size_t i = 0; i < array_size; ++i)
    {
        if (array[i] < 0)
        {
            count++;
        }
    }
    return count;
}

// обмен строчками в матрице
void swap_row(size_t columns, size_t row1, size_t row2, int matrix[][COLUMNS])
{
    for (size_t i = 0; i < columns; ++i)
    {
        int temp = matrix[row1][i];
        matrix[row1][i] = matrix[row2][i];
        matrix[row2][i] = temp;
    }
}

// обмен значениями
void swap(int *number1, int *number2)
{
    int temp = *number1;
    *number1 = *number2;
    *number2 = temp;
}

// Sort matrix
void sort_matrix(size_t rows, size_t columns, int matrix[][COLUMNS])
{
    int array[ROWS] = {0};
    for (size_t i = 0; i < rows; ++i)
    {
        array[i] = count_neg_row(columns, matrix[i]);
    }

    for (size_t i = 0; i + 1 < rows; ++i)
    {
        size_t index_max = i;
        for (size_t j = i + 1; j < columns; ++j)
        {
            if (array[index_max] < array[j])
            {
                index_max = j;
            }
        }
        int temp = array[index_max];
        for (size_t j = index_max; j > i; --j)
        {
            array[j] = array[j - 1];
            swap_row(columns, j, j - 1, matrix);
        }
        array[i] = temp;
    }
}

int main(void)
{
    int rc;
    size_t rows, columns;
    int matrix[ROWS][COLUMNS];

    rc = input_data(&rows, &columns, matrix);

    if (rc == OK)
    {
        sort_matrix(rows, columns, matrix);
        print_matrix(rows, columns, matrix);
    }

    print_error(rc);
    return rc;
}
