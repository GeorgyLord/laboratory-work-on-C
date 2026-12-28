// #include <stdio.h>
#include <stddef.h>
#include "io.h"
#include "functions.h"
#include "constants.h"

int main(void)
{
    int rc;
    struct student students[MAX_COUNT_STUDENTS];
    struct student new_students[MAX_COUNT_STUDENTS];
    size_t count_students, count_new_students;

    rc = input_data(&count_students, students);

    if (rc == OK)
    {
        set_new_student(students, count_students, new_students, &count_new_students);
        if (count_new_students == 0)
        {
            rc = ERROR_EMPTY;
        }
        else
        {
            sort_students(new_students, count_new_students);
            print_students(new_students, count_new_students);
        }
    }

    print_error(rc);

    return rc;
}
