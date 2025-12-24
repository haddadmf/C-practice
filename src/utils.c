#include <stdio.h>
#include <stdlib.h>
#include "utils.h"

// function to create an array with desired size n
IntArray create_array(int n)
{
    IntArray result;
    result.data = NULL;
    result.length = 0;
    // if the size is less than or equal to zero,
    // return NULL. creating an array makes no sense
    if (n <= 0) return result;

    // allocate memory for the desired size of the array
    result.data = calloc((size_t)n, sizeof(int));

    // if the arr is not pointing correctly to the front 
    // of the array, return NULL
    if (!result.data) return result;

    result.length = n;

    // loop through the array, inserting elements
    for (int i = 0; i < n; i++)
    {
        result.data[i] = i * i;
    }

    // return a pointer to the front of the array
    return result;
}

// function to print an array with pointer arr and size n
void print_array(const IntArray *arr)
{
    if (!arr || !arr->data || arr->length <= 0)
    {
        printf("(empty)\n");
        return;
    }

    // loop through the array, printing each element
    for (int i = 0; i < arr->length; i++)
    {
        printf("%d ", arr->data[i]);
    }

    // new line at the end to separate array output 
    // from terminal output
    printf("\n");
}

void free_array(IntArray *arr) {
    if (!arr) return;

    free(arr->data);
    arr->data = NULL;
    arr->length = 0;
}
