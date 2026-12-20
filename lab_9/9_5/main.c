
#include <stdio.h>

#include "constants.h"
#include "functions.h"
#include "io.h"
// #include <stdio.h>

int main(void)
{
    int rc;
    char str[MAX_LEN_STRING * 2 + 1];
    size_t first_size_string;

    rc = input_string(str);


    if (rc == OK && !valid_string(str))
    {
        rc = ERROR_RANGE;
    }

    if (rc == OK)
    {
        first_size_string = get_length_string(str);
        rle(str);
        printf("%s\n", str);
        printf("%.2f\n", (float)first_size_string / get_length_string(str));
    }

#ifdef DEBUG
    print_error(rc);
#endif

    return rc;
}
