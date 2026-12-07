#include <stdio.h>
#include <stddef.h>
// #include <string.h>
// #include <stdbool.h>
#include "constants.h"
#include "functions.h"

int main(void)
{
    int rc;
    char str1[MAX_LEN_STRING * MAX_LEN_STRING + 1];
    char str2[MAX_LEN_STRING + 1];
    char str3[MAX_LEN_STRING + 1];

    rc = input_3_strings(str1, str2, str3);
// printf("str1 = %s\n", str1);
#ifdef DEBUG
    printf("RC = %d\n", rc);
#endif
    if (rc == OK)
    {
#ifdef DEBUG
        printf("INPUT - OK\n");
#endif
        replace_string(str1, str2, str3);
        print_string(str1);
    }

    print_error(rc);
    if (rc == EMPTY_STRING)
    {
        rc = OK;
    }
    return rc;
}
