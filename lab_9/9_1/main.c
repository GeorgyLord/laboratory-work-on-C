#include <stdio.h>
#include <stddef.h>
#include <string.h>
#include "constants.h"
#include "functions.h"

int main(void)
{
    int rc = OK;
    char str[STRING_MAX_LEN + 1] = "";
    char str_max_len[STRING_MAX_LEN + 1] = "";
    size_t size_str_max_len = 0;
    size_t size_str = 0;
    size_t count_strings = 0;
    while ((rc = input_string(str, STRING_MAX_LEN, &size_str)) == OK && (strncmp(str, "STOP", STRING_MAX_LEN) != 0))
    {
        count_strings++;
#ifdef DEBUG
        printf("STR (%zu) = [%s]\n", size_str, str);
#endif
        if (size_str >= STRING_MAX_LEN || size_str == 0)
        {
            rc = ERROR_INPUT;
        }
        else if (size_str >= size_str_max_len)
        {
            size_str_max_len = size_str;
            strncpy(str_max_len, str, STRING_MAX_LEN);
        }
    }

    if (rc == OK)
    {
        if (count_strings == 0)
        {
            printf("EMPTY\n");
        }
        else
        {
#ifdef DEBUG
            printf("STRING MAX LENGTH: ");
#endif
            printf("'%s'\n", str_max_len);
        }
    }
    print_error(rc);

    return rc;
}
