# gcc -std=c99 -Wall -Werror -Wpedantic -Wextra -DDEBUG lab_9/9_1/main.c lab_9/9_1/functions.c -o out.exe
# gcc -std=c99 -Wall -Werror -Wpedantic -Wextra -DDEBUG lab_9/9_3/main.c lab_9/9_3/functions.c -o out.exe


gcc -std=c99 -Wall -Werror -Wpedantic -Wextra -DDEBUG lab_9/9_3/main.c lab_9/9_3/functions.c lab_9/9_3/io.c -o out.exe
./out.exe
