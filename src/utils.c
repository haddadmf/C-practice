#include <stdio.h>
#include <stdlib.h>
#include "utils.h"

// function to create an array with desired size n
int *create_array(int n)
{
    // if the size is less than or equal to zero,
    // return NULL. creating an array makes no sense
    if (n <= 0) return NULL;

    // allocate memory for the desired size of the array
    int *arr = malloc(sizeof(int) * n);

    // if the arr is not pointing correctly to the front 
    // of the array, return NULL
    if (!arr) return NULL;

    // loop through the array, inserting elements
    for (int i = 0; i < n; i++)
    {
        arr[i] = i * i;
    }

    // return a pointer to the front of the array
    return arr;
}

// function to print an array with pointer arr and size n
void print_array(int *arr, int n)
{
    // loop through the array, printing each element
    for (int i = 0; i < n; i++)
    {
        printf("%d", arr[i]);
    }

    // new line at the end to separate array output 
    // from terminal output
    printf("\n");
}