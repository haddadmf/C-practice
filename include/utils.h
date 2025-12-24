#ifndef UTILS_H
#define UTILS_H

typedef struct 
{
    int *data;
    int length;
} IntArray;

IntArray create_array(int n);

void print_array(const IntArray *arr);
void free_array(IntArray *arr);

#endif