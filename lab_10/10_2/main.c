#include <stdio.h>
#include "constants.h"
#include "functions.h"
#include "io.h"

int main(void)
{
    int rc = OK;
    struct triangle tri[MAX_TRIANGLE];
    double square[MAX_TRIANGLE];
    size_t count_tri = 0, count_square = 0;

    rc = input_data(tri, &count_tri);
    if (rc == OK)
    {
#ifdef DEBUG
        printf("END INPUT\n");
#endif
        find_square(tri, count_tri, square, &count_square);
        if (count_square == 0)
        {
            printf("EMPTY\n");
        }
        else
        {
            for (size_t i = 0; i < count_square; ++i)
            {
                printf("%f\n", square[i]);
            }
        }
    }
    print_error(rc);
    return rc;
}
