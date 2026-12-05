#include <stdio.h>
#include <stddef.h>
#include <string.h>
#include <stdbool.h>
#include "constants.h"
#include "functions.h"

int main(void)
{
    int rc = OK;
    char str[STRING_MAX_LEN + 1] = "", str_copy[STRING_MAX_LEN + 1] = "";
    size_t size_str = 0;
    size_t count_strings = 0;
    size_t count_start_equal_end = 0;

    while ((rc = input_string(str, STRING_MAX_LEN, &size_str)) == OK &&
           (strncpy(str_copy, str, STRING_MAX_LEN)) &&
           (strncmp(lower(str_copy, STRING_MAX_LEN), "stop", STRING_MAX_LEN) != 0))
    {
        count_strings++;
#ifdef DEBUG
        printf("STR (%zu) = [%s]\n", size_str, str);
#endif
        if (size_str >= STRING_MAX_LEN || size_str == 0)
        {
            rc = ERROR_INPUT;
        }
        else if (str[0] == str[size_str - 1] && is_lat_char(str[0]) == true)
        {
            count_start_equal_end++;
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
            printf("NUMBER OF ROWS WHERE THE FIRST CHARACTER IS EQUAL TO THE LAST CHARACTER: ");
#endif
            printf("%zu\n", count_start_equal_end);
        }
    }
    print_error(rc);

    return rc;
}
