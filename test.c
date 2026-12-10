#include <stdio.h>
#include <stddef.h>

int main(void)
{
    for (size_t i = 0; i < 257; ++i)
    {
        printf("%zu - %c\n", i, (char)i);
    }
}