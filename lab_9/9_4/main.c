
#include <stdio.h>

#include "constants.h"
#include "functions.h"
#include "io.h"
// #include <stdio.h>

int main(void)
{
    int rc;
    char str[MAX_LEN_STRING + 1];

    rc = input_string(str);


#ifdef DEBUG
    printf("[DEBUG] RC = %d LEN STRING = %zu\n", rc, get_length_string(str));
#endif

    if (rc == OK)
    {
#ifdef DEBUG
        printf("[DEBUG] INPUT - OK\n");
#endif
        trim(str);
        print_string(str);
    }

#ifdef DEBUG
    print_error(rc);
#endif

    return rc;
}
