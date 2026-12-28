# gcc -std=c99 -Wall -Werror -Wpedantic -Wextra -DDEBUG *.c -o out.exe
# gcc -std=c99 -Wall -Werror -Wpedantic -Wextra -DDEBUG lab_9/9_3/main.c lab_9/9_3/functions.c -o out.exe


# gcc -std=c99 -Wall -Werror -Wpedantic -Wextra -DDEBUG lab_9/9_3/main.c lab_9/9_3/functions.c lab_9/9_3/io.c -o out.exe

set -e

LAB=lab_10
TASK=10_3

params="-std=c99 -Wall -Werror -Wpedantic -Wextra -DDEBUG -Wfloat-equal"

gcc $params $LAB/$TASK/main.c -c
gcc $params $LAB/$TASK/io.c -c
gcc $params $LAB/$TASK/functions.c -c
gcc main.o io.o functions.o -o out.exe
./out.exe
rm -f out.exe
