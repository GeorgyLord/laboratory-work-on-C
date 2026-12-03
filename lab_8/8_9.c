#include <stdio.h>
#include <stddef.h>

#define ROWS 10
#define COLUMNS 10
#define OK 0
#define IO 1
#define RANGE 2
#define NOT_FOUND 3
#define FOUND 4

// абсолютное значение числа
int myabs(int number)
{
    return number >= 0 ? number : -number;
}

// вывод ошибки
void print_error(int rc)
{
    if (rc == OK) ;
    else if (rc == IO)
    {
        printf("IO\n");
    }
    else if (rc == RANGE)
    {
        printf("RANGE\n");
    }
    else if (rc == NOT_FOUND)
    {
        printf("NOT FOUND\n");
    }
}

// Вывод массива
void print_array(size_t array_size, int array[])
{
    if (array_size == 0)
    {
        printf("EMPTY ARRAY\n");
    }
    else
    {
        for (size_t i = 0; i < array_size; ++i)
        {
            printf("%d ", array[i]);
        }
    }
}

// фукнция подсчета количества чисел в колонке которые заканчивают на определенную цифру
int calculation_count(size_t rows, size_t columns, int array[][COLUMNS], int array_count[], int number)
{
    int rc = NOT_FOUND;
    for (size_t i = 0; i < columns; ++i)
    {
        for (size_t j = 0; j < rows; ++j)
        {
            if (myabs(array[j][i]) % 10 == number)
            {
                array_count[i] += 1;
                rc = FOUND;
            }
        }
    }

    return rc;
}

// Input rows columns and matrix
int input_data(size_t *rows, size_t *columns, int array[][COLUMNS], int *number)
{
    int rc = OK;
    if (scanf("%zu%zu", rows, columns) != 2)
    {
        rc = IO;
    }
    else if (*rows == 0 || *rows > ROWS || *columns == 0 || *columns > COLUMNS)
    {
        rc = RANGE;
    }
    else
    {
        for (size_t i = 0; rc == OK && i < *rows; ++i)
        {
            for (size_t j = 0; rc == OK && j < *columns; j++)
            {
                if (scanf("%d", &array[i][j]) != 1)
                {
                    rc = IO;
                }
            }
        }
    }
    if (rc == OK)
    {
        if (scanf("%d", number) != 1)
        {
            rc = IO;
        }
        else if (*number < 0 || *number > 9)
        {
            rc = RANGE;
        }
    }
    
    return rc;
}


int main(void)
{
    int rc;
    int number;
    size_t rows, columns, array_size;
    int array[ROWS][COLUMNS], array_count[COLUMNS] = {0};
    
    rc = input_data(&rows, &columns, array, &number);
    
    if (rc == OK)
    {
        array_size = columns;
        rc = calculation_count(rows, columns, array, array_count, number);
        if (rc == FOUND)
        {
            print_array(array_size, array_count);
            rc = OK;
        }
    }
    
    print_error(rc);
    
    return rc;
}
