#include "io.h"

#include <stdio.h>
#include <stdbool.h>

#include "functions.h"
#include "constants.h"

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
    else if (rc == ERROR_EMPTY)
    {
        printf("EMPTY\n");
    }
}

// ввод одного студента
int input_student(struct student *stud)
{
    int rc = OK;
    scanf("%*c");
#ifdef DEBUG
    printf("INPUT NAME: ");
#endif
    if (fgets(stud->name, MAX_LEN_NAME + 1, stdin) == NULL)
    {
        rc = ERROR_INPUT;
    }
    else if (len_str(stud->name) == 1)
    {
        rc = ERROR_RANGE;
    }
    else
    {
        if(stud->name[len_str(stud->name)-1] == '\n')
        {
            stud->name[len_str(stud->name)-1]='\0';
        }
#ifdef DEBUG
        printf("INPUT MARKS: ");
#endif
        for(size_t j=0; rc == OK && j<COUNT_MARKS;++j)
        {
            if (scanf("%d", &stud->marks[j]) != 1)
            {
                rc = ERROR_INPUT;
            }
            else if (stud->marks[j] <= 0 || stud->marks[j] > 5)
            {
                rc = ERROR_RANGE;
            }
        }
    }
    return rc;
}

// ввод данных
int input_data(size_t *count_students, struct student students[])
{
    int rc = OK;

    #ifdef DEBUG
    printf("INPUT COUNT STUDENTS: ");
    #endif
    if (scanf("%zu", count_students) != 1)
    {
        rc = ERROR_INPUT;
    }
    else if (*count_students > MAX_COUNT_STUDENTS || *count_students == 0)
    {
        rc = ERROR_RANGE;
    }

    if(rc == OK)
    {
        for(size_t i=0; rc == OK && i<*count_students;++i)
        {
            rc = input_student(&students[i]);
        }
    }

    return rc;
}

// вывод информации о студентах
void print_students(struct student students[], size_t count_students)
{
    for(size_t i=0;i<count_students;++i)
    {
        printf("'%s (%f)", students[i].name, avarage(students[i].marks, COUNT_MARKS));
        for(size_t j=0;j<COUNT_MARKS;++j)
        {
            printf(" %d", students[i].marks[j]);
        }
        printf("'\n");
    }
}

