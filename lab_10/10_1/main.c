#include <stdio.h>
#include "constants.h"
#include "functions.h"
#include "io.h"

int main(void)
{
    int rc = OK;
    size_t count_points;
    struct point point[MAX_COUNT_POINT];
    double radius;

    rc = input_data(&count_points, point, &radius);
    if (rc == OK)
    {
        only_in_circle(&count_points, point, radius);
        if (count_points == 0)
        {
            printf("EMPTY\n");
        }
        else
        {
            print_data(count_points, point);
        }
    }
    print_error(rc);
    return rc;
}
