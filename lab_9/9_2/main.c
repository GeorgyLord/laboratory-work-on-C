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
    size_t count_strings = 0;
    size_t count_start_equal_end = 0;

    bool flag = true;

    while (flag)
    {
        if (fgets(str, STRING_MAX_LEN + 1, stdin) == NULL)
        {
            flag = false;
            rc = ERROR_INPUT;
        }
        else
        {
            str[strlen(str) - 1] = '\0';
            strncpy(str_copy, str, STRING_MAX_LEN);
#ifdef DEBUG
            printf("STR (%zu) = [%s]  (%d)\n", strlen(str), str, strncmp(str, "STOP", STRING_MAX_LEN));
#endif
            if (strncmp(lower(str_copy, STRING_MAX_LEN), "stop", STRING_MAX_LEN) == 0)
            {
                flag = false;
#ifdef DEBUG
                printf("flag = false\n");
#endif
            }
            else
            {
                count_strings++;
                if (strlen(str) > 0 && str[0] == str[strlen(str) - 1] && is_lat_char(str[0]) == true)
                {
                    count_start_equal_end++;
#ifdef DEBUG
                    printf("count_start_equal_end++\n");
#endif
                }
            }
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
