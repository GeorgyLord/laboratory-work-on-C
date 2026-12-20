
#include <stdio.h>

#include "constants.h"
#include "functions.h"
#include "io.h"

int main(void)
{
    int rc;
    char str[MAX_LEN_STRING + 1], str2[MAX_LEN_STRING + 1];

    rc = input_string(str);

    if (rc == OK && !valid_string(str))
    {
        rc = ERROR_RANGE;
    }
    else
    {
        rc = input_string(str2);
    }

    if (rc == OK)
    {
        if (get_length_string(str) != get_length_string(str2))
        {
            rc = ERROR_RANGE;
        }
        else
        {
            size_t count_any_symbols = dist_haming(str, str2);
#ifdef DEBUG
            printf("DIST HAMMING: ");
#endif
            printf("%zu\n", count_any_symbols);
#ifdef DEBUG
            printf("PROZ: ");
#endif
            printf("%.2f\n", 100 * (1 - count_any_symbols / (float)get_length_string(str)));
        }
    }

#ifdef DEBUG
    print_error(rc);
#endif

    return rc;
}
