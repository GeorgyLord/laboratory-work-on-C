#ifndef CONSTANTS_H__
#define CONSTANTS_H__

#define OK 0
#define ERROR_INPUT 1
#define ERROR_RANGE 2
#define ERROR_EMPTY 3
#define EPSILON 1e-6
#define MAX_LEN_NAME 25
#define MAX_COUNT_STUDENTS 9
#define COUNT_MARKS 4

struct student
{
    char name[MAX_LEN_NAME+1];
    int marks[COUNT_MARKS];
};



#endif // CONSTANTS_H__
