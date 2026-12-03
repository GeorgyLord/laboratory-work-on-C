#include <stdio.h>
#include <stddef.h>

#define ROWS 10
#define COLUMNS 10
#define OK 0
#define IO 1
#define RANGE 2
#define NOT_FOUND 3
#define FOUND 4
#define ERROR 5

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
    else if (rc == ERROR)
    {
        printf("ERROR\n");
    }
}

// вывод матрицы
void print_matrix(size_t rows, size_t columns, float array[][COLUMNS])
{
    for (size_t i = 0; i < rows; ++i)
    {
        for (size_t j = 0; j < columns; ++j)
        {
            printf("%7.2f", array[i][j]);
        }
        printf("\n");
    }
}

// фукнция которая считает сумму двух матриц
int product_matrix(size_t rows1, size_t columns1, float array1[][COLUMNS],
                   size_t rows2, size_t columns2, float array2[][COLUMNS],
                   size_t rows3, size_t columns3, float array3[][COLUMNS])
{
    int rc = OK;
    if (columns1 != rows2 || rows1 != rows3 || columns2 != columns3)
    {
        rc = ERROR;
    }
    else
    {
        for (size_t i = 0; i < rows3; ++i)
        {
            for (size_t j = 0; j < columns3; ++j)
            {
                for (size_t k = 0; k < columns1; ++k)
                {
                    printf("%f += %f * %f\n", array3[i][j], array1[i][k], array2[k][j]);
                    array3[i][j] += array1[i][k] * array2[k][j];
                }
                printf("a[%zu][%zu] = %f\n", i, j, array3[i][j]);
            }
        }
    }
    return rc;
}

// Input rows columns and matrix
int input_data(size_t *rows, size_t *columns, float array[][COLUMNS])
{
    int rc = OK;
#ifdef DEBUG
    printf("Input size matrix: ");
#endif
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
#ifdef DEBUG
    printf("Input matrix: ");
#endif
        for (size_t i = 0; i < *rows; ++i)
        {
            for (size_t j = 0; j < *columns; j++)
            {
                if (scanf("%f", &array[i][j]) != 1)
                {
                    rc = IO;
                }
            }
        }
    }

    return rc;
}

int main(void)
{
    int rc;
    size_t rows, columns, rows2, columns2;
    float array[ROWS][COLUMNS], array2[ROWS][COLUMNS], array_pr[ROWS][COLUMNS] = {0};

    rc = input_data(&rows, &columns, array);

    if (rc == OK)
    {
        rc = input_data(&rows2, &columns2, array2);
    }

    if (rc == OK)
    {
        rc = product_matrix(rows, columns, array, rows2, columns2, array2, rows, columns2, array_pr);
    }

    if (rc == OK)
    {
        print_matrix(rows, columns2, array_pr);
    }

    print_error(rc);

    return rc;
}
