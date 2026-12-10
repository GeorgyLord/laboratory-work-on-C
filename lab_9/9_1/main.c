#include <stdio.h>
#include <stddef.h>
#include <string.h>
#include <stdbool.h>
#include "constants.h"
#include "functions.h"

int main(void)
{
    int rc = OK;
    char str[STRING_MAX_LEN + 1] = "";
    char str_max_len[STRING_MAX_LEN + 1] = "";
    size_t size_str_max_len = 0;
    size_t count_strings = 0;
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
#ifdef DEBUG
            printf("STR (%zu) = [%s]  (%d)\n", strlen(str), str, strncmp(str, "STOP", STRING_MAX_LEN));
#endif
            if (strncmp(str, "STOP", STRING_MAX_LEN) == 0)
            {
                flag = false;
            }
            else if (strlen(str) >= size_str_max_len)
            {
                count_strings++;
                size_str_max_len = strlen(str);
                strncpy(str_max_len, str, STRING_MAX_LEN);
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
            printf("STRING MAX LENGTH: ");
#endif
            printf("'%s'\n", str_max_len);
        }
    }
    print_error(rc);

    return rc;
}
